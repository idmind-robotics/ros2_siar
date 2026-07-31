#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
import time
from .sensors_driver import Sensors
from idmind_msgs.msg import Log, Voltages
from std_srvs.srv import Trigger

VERBOSE = 7
LOGS = 7
MAX_TRIES = 10


class SensorNode(Node):
    def __init__(self):
        super().__init__('idmind_sensors')
        self.ready = False
        self.declare_parameter("control_freq", 20)
        self.control_freq = self.get_parameter("control_freq").value
        self.logging = self.create_publisher(Log, "/idmind_logging", 10)
        self.board = None
        self.fails = 0

        #########
        #  ROS  #
        #########
        # Publishers
        self.voltages_pub = self.create_publisher(Voltages, "idmind_sensors/voltages", 10)

        # Services

        self.ready = True
        self.create_service(Trigger, "/idmind_sensors/ready", self.report_ready)
        self.log("Node initiated", 3)

        if not self.connect():
            raise Exception("Failed to connect to board")

    #########################
    #  AUXILIARY FUNCTIONS  #
    #########################
    def log(self, msg, msg_level, log_level=-1, alert="info"):
        """
        Log function that publish in screen and in topic
        :param msg: Message to be published
        :param msg_level: Message level (1-10, where 1 is most important)
        :param log_level: Message level for logging (1-10, optional, -1 uses the same as msg_level)
        :param alert: Alert level of message - "info", "warn" or "error"
        :return:
        """
        if VERBOSE >= msg_level:
            if alert == "info":
                self.get_logger().info("{}: {}".format(self.get_name(), msg))
            elif alert == "warn":
                self.get_logger().warn("{}: {}".format(self.get_name(), msg))
            elif alert == "error":
                self.get_logger().error("{}: {}".format(self.get_name(), msg))
        if LOGS >= (log_level if log_level != -1 else msg_level):
            log_msg = Log()
            # log_msg.timestamp = self.get_clock().now().nanoseconds / 1e9
            # log_msg.node = self.get_name()
            # log_msg.data = msg
            self.logging.publish(log_msg)

    def connect(self):
        """
        Auxiliary method that handles connection to the board.
        After connection, the motor drives should be enabled and halted
        :return :
        """
        while rclpy.ok():
            try:
                self.board = Sensors(verbose=5)
                time.sleep(2)
                return True
            except KeyboardInterrupt:
                return False
        return True

    def reset_board(self):
        """
        Auxiliary method that handles a reset of the board.
        After connection, the motor drives should also be reset.
        :return:
        """
        self.ready = False
        try:
            self.board.close()
        except Exception:
            pass
        self.connect()
        self.ready = True
        self.fails = 0
        time.sleep(1)

    ###################
    #    CALLBACKS    #
    ###################
    def report_ready(self, _req, response):
        """ Simple Service callback to show node is ready """
        response.success = self.ready
        response.message = self.get_name()+" is " + ("ready" if self.ready else "not ready")
        return response

    #########################
    #  Auxiliary functions  #
    #########################

    ####################
    #  Loop Functions  #
    ####################
    def update_data(self):
        """
        Method to be called at every loop, to update board info
        :return:
        """
        try:
            v = self.board.get_system_power_supply()
            if v:
                volt_msg = Voltages()
                volt_msg.electronic_battery_voltage = float(v[0] * 0.1)
                volt_msg.motor_battery_voltage = float(v[1] * 0.1)
                volt_msg.electronic_battery_current = float(v[2] * 0.1)
                volt_msg.motor_battery_current = float(v[3] * 0.1)
                volt_msg.cable_power_voltage = float(v[4] * 0.1)
                self.voltages_pub.publish(volt_msg)
            else:
                self.fails += 1
                self.log("Error reading voltages", 3)

        except Exception as err:
            self.fails += 1
            self.log("Exception updating data: {}".format(err), 2)

    def shutdown(self):
        """
        Shutdown rotine. Only close the node after the steering motor and wheels have been disabled.
        :return:
        """
        self.board.close()

    def start(self):
        self.timer = self.create_timer(1.0/self.control_freq, self.control_loop)
        try:
            rclpy.spin(self)
        except KeyboardInterrupt:
            self.log("Stopped by user", 1)
        except Exception as err:
            self.log(f"Exception in spin: {err}", 1, alert="error")
        finally:
            self.shutdown()

    def control_loop(self):
        # If the connection drops, try to reconnect
        if self.fails > 10:
            self.reset_board()
        try:
            self.update_data()
        except Exception as err:
            self.log(f"Exception in control_loop: {err}", 1, alert="error")


def main(args=None):
    rclpy.init(args=args)
    s = SensorNode()
    s.start()
    s.get_logger().info("{}: Shutting down.".format(s.get_name()))
    rclpy.shutdown()

if __name__ == "__main__":
    main()