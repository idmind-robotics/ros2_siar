#!/usr/bin/env python3

import subprocess

import rclpy
from rclpy.node import Node
from rclpy.executors import MultiThreadedExecutor
from rclpy.callback_groups import ReentrantCallbackGroup
from rclpy.qos import QoSProfile, QoSReliabilityPolicy, QoSDurabilityPolicy

from rcl_interfaces.msg import ParameterDescriptor, SetParametersResult
from std_msgs.msg import Bool
from std_srvs.srv import Trigger


class RobotRemoteChecker(Node):
    """
    Monitors the connection to a remote device (e.g. a networked joystick) by pinging its IP.
    Publishes a Bool on '<node_name>/robot_not_ok', latched so late subscribers see the last
    known state. This is meant to be wired as a twist_mux lock: if the remote device becomes
    unreachable (or this node dies), the lock engages and twist_mux stops the robot.
    """

    def __init__(self, node_name='robot_remote_checker'):
        super().__init__(node_name=node_name)
        self.main_cb_group = ReentrantCallbackGroup()
        self.serv_cb_group = ReentrantCallbackGroup()

        node_prefix = self.get_name() + "/"
        self.last_msg = ""
        self.last_msg_ts = self.get_clock().now().to_msg()
        self.ready = False
        self.ready_srv = self.create_service(Trigger, node_prefix + "ready", self.report_ready,
                                              callback_group=self.serv_cb_group)

        # Parameters
        self.remote_ip = self.declare_parameter(
            "remote_ip", "",
            ParameterDescriptor(description="IP address of the remote device to monitor (e.g. the networked joystick)")
        ).get_parameter_value().string_value
        self.control_freq = self.declare_parameter(
            "control_freq", 1.0,
            ParameterDescriptor(description="Frequency (Hz) at which the remote device is pinged")
        ).get_parameter_value().double_value
        self.ping_timeout = self.declare_parameter(
            "ping_timeout", 1.0,
            ParameterDescriptor(description="Timeout (s) for a single ping attempt")
        ).get_parameter_value().double_value
        self.fail_threshold = self.declare_parameter(
            "fail_threshold", 3,
            ParameterDescriptor(description="Consecutive failed pings before the connection is declared lost")
        ).get_parameter_value().integer_value
        self.add_on_set_parameters_callback(self.update_parameters)

        # Starts locked (not connected) until a ping actually succeeds - fail safe
        self.consecutive_failures = 0
        self.connected = False

        # Latched so a lock consumer (twist_mux) that (re)starts later still sees the last state
        qos = QoSProfile(depth=1, reliability=QoSReliabilityPolicy.RELIABLE, durability=QoSDurabilityPolicy.TRANSIENT_LOCAL)
        self.robot_not_ok_pub = self.create_publisher(Bool, node_prefix + "robot_not_ok", qos,
                                                        callback_group=self.main_cb_group)

        if not self.remote_ip:
            self.log("No 'remote_ip' parameter set - cannot check remote connection, keeping robot locked", 1, alert="error")

        self.ready = True
        self.in_loop = False
        self.main_timer = self.create_timer(1.0 / self.control_freq, self.main_loop, callback_group=self.main_cb_group)
        self.log("Node initiated, monitoring remote device at '{}'".format(self.remote_ip), 1)

    #################
    #   CALLBACKS   #
    #################
    def report_ready(self, _req, response: Trigger.Response):
        """ Simple Service callback to show node is ready """
        response.success = self.ready
        response.message = self.get_name() + " is " + ("ready" if self.ready else "not ready")
        return response

    def update_parameters(self, params):
        success = True
        for p in params:
            try:
                if hasattr(self, p.name):
                    setattr(self, p.name, p.value)
            except Exception as err:
                success = False
                self.log("Exception changing parameter {}: {}".format(p.name, err), 1, alert="error")
        return SetParametersResult(successful=success)

    #################
    #   AUXILIARY   #
    #################
    def calc_dt(self, start):
        stop = self.get_clock().now().to_msg()
        return stop.sec + stop.nanosec * 1e-9 - start.sec - start.nanosec * 1e-9

    def log(self, msg, msg_level, alert="info"):
        """ Log function that avoids spamming the same message more than once a second """
        if msg == self.last_msg and self.calc_dt(self.last_msg_ts) < 1.0:
            return
        if alert == "info":
            self.get_logger().info(msg)
        elif alert == "warn":
            self.get_logger().warning(msg)
        elif alert == "error":
            self.get_logger().error(msg)
        self.last_msg = msg
        self.last_msg_ts = self.get_clock().now().to_msg()

    def ping_remote(self):
        """ Sends a single ICMP echo request to remote_ip, returns True if it replied """
        if not self.remote_ip:
            return False
        wait_s = str(max(1, int(round(self.ping_timeout))))
        try:
            result = subprocess.run(
                ["ping", "-c", "1", "-W", wait_s, self.remote_ip],
                stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL,
                timeout=self.ping_timeout + 1.0
            )
            return result.returncode == 0
        except subprocess.TimeoutExpired:
            return False
        except Exception as err:
            self.log("Exception while pinging {}: {}".format(self.remote_ip, err), 1, alert="error")
            return False

    #######################
    #     MAIN METHODS    #
    #######################
    def shutdown(self):
        try:
            self.main_timer.cancel()
        except Exception:
            pass
        return True

    def main_loop(self):
        """ Pings the remote device and publishes the connection state """
        if self.in_loop:
            return
        self.in_loop = True

        if rclpy.ok():
            try:
                if self.ping_remote():
                    self.consecutive_failures = 0
                else:
                    self.consecutive_failures += 1

                was_connected = self.connected
                self.connected = self.consecutive_failures < self.fail_threshold

                if self.connected and not was_connected:
                    self.log("Connection to remote device '{}' restored".format(self.remote_ip), 1, alert="info")
                elif not self.connected:
                    self.log("Lost connection to remote device '{}' ({} consecutive failed pings) - robot should stop"
                              .format(self.remote_ip, self.consecutive_failures), 1, alert="error")

                self.robot_not_ok_pub.publish(Bool(data=not self.connected))
            except KeyboardInterrupt:
                self.shutdown()
            except Exception as err:
                self.log("Exception caught in main loop: {}".format(err), 1, alert="error")

        self.in_loop = False


def main(args=None):
    rclpy.init(args=args)
    node = RobotRemoteChecker()
    executor = MultiThreadedExecutor(num_threads=4)
    executor.add_node(node)
    try:
        executor.spin()
    except KeyboardInterrupt:
        print('\033[91m' + "Shutting down RobotRemoteChecker Node" + '\033[0m')
    finally:
        executor.shutdown()
        node.shutdown()
        node.destroy_node()

    try:
        rclpy.shutdown()
    except Exception:
        pass


if __name__ == '__main__':
    main()
