#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from rclpy.duration import Duration
from rclpy.executors import MultiThreadedExecutor
from rclpy.callback_groups import ReentrantCallbackGroup
from rclpy.qos import QoSProfile, DurabilityPolicy
from rclpy.task import Future
from rclpy.client import Client

from builtin_interfaces.msg import Time
from ament_index_python.packages import get_package_share_directory
from rcl_interfaces.msg import ParameterDescriptor, SetParametersResult
from rclpy.qos import (
    QoSProfile,
    qos_profile_sensor_data,
    QoSReliabilityPolicy,
    QoSDurabilityPolicy,
)

import json
import importlib

QOS_PROFILES = {
    "default": QoSProfile(depth=1),
    "sensor_data": qos_profile_sensor_data,
    "reliable": QoSProfile(
        depth=10,
        reliability=QoSReliabilityPolicy.RELIABLE,
    ),
    "transient_local": QoSProfile(
        depth=1,
        durability=QoSDurabilityPolicy.TRANSIENT_LOCAL,
    ),
}

class RobotConditionChecker(Node):
    """ 
        This node will check a set of conditions, passed by parameters, and exit when they are met
    """
    def __init__(self, node_name='robot_checker', verbose=2):
        super().__init__(node_name=node_name)
        self.verbose = verbose
        self.serv_cb_group = ReentrantCallbackGroup()
        self.sub_cb_group = ReentrantCallbackGroup()
        self.pub_cb_group = ReentrantCallbackGroup()
        self.main_cb_group = ReentrantCallbackGroup()

        # Parameters
        self.control_freq   = self.declare_parameter("control_freq",    1.0, ParameterDescriptor(description="Frequency of the main loop")).get_parameter_value().double_value
        def_conditions = json.dumps("{}")
        def_conditions = json.dumps({
                "map_check": {"service": "map_manager/ready", "msg_type": "std_srvs/srv/Trigger"},
            })
        self.conditions    = self.declare_parameter("conditions",       def_conditions, ParameterDescriptor(description="Conditions that need to be met")).get_parameter_value().string_value
        self.add_on_set_parameters_callback(self.update_parameters)

        self.subscriber_list = {}
        self.srv_cli_list = {}
        
        self.ready = True
        self.in_loop = False
        self.main_timer = self.create_timer(1.0/self.control_freq, self.main_loop, callback_group=self.main_cb_group)
        self.log("Node initiated", 2)

    #################
    #   CALLBACKS   #
    #################
    def update_parameters(self, params):
        msg = "\n".join(["{} to {}".format(p.name, p.value) for p in params])
        self.log("Changing parameters: {}" .format(msg), 2)
        success = True
        for p in params:
            try:
                # In special cases, add handling here
                if hasattr(self, p.name):
                    setattr(self, p.name, p.value)
            except Exception as err:
                success = False
                self.log("Exception changing parameter {}: {}".format(p.name, err), 1, alert="error")
        return SetParametersResult(successful=success)

    #################
    #   AUXILIARY   #
    #################
    def calc_dt(self, start:Time, stop:Time|None=None):
        """ Computes the diffence in seconds between two timestamps """
        if stop is None:
            stop = self.get_clock().now().to_msg()
        dt = stop.sec + stop.nanosec*1e-9 - start.sec - start.nanosec*1e-9
        return dt
    
    def log(self, msg, msg_level, log_level=-1, alert="info"):
        """
        Log function that publish in screen and in topic
        :param msg: Message to be published
        :param msg_level: Message level (1-10, where 1 is most important)
        :param log_level: Message level for logging (1-10, optional, -1 uses the same as msg_level)
        :param alert: Alert level of message - "info", "warn" or "error"
        :return:
        """
        if self.verbose >= msg_level:
            if alert == "info":
                self.get_logger().info(msg)
            elif alert == "warn":
                self.get_logger().warning(msg)
            elif alert == "error":
                self.get_logger().error(msg)
    
    def sub_callback(self, msg, topic):
        """ Callback to store the messages. Parsing will be done in the main loop """
        ts = self.get_clock().now()
        self.subscriber_list[topic]["ts"] = ts.nanoseconds*1e-9
        self.subscriber_list[topic]["msg"] = msg

    def srv_done_callback(self, future:Future, srv_name:str):
        """ Callback to a service call that stores the result in the blackboard"""
        ts = self.get_clock().now()
        # self.log("Srv {} done".format(srv_name), 1)
        self.srv_cli_list[srv_name]["res"] = future.result()
        self.srv_cli_list[srv_name]["future"] = None
        self.srv_cli_list[srv_name]["ts"] = ts.nanoseconds*1e-9
        return True

    def create_new_subscription(self, topic_name:str, topic_type:str):
        """ Creates and registers a new subscription """
        module_name = ".".join(topic_type.split("/")[0:2])
        type_name = topic_type.split("/")[2]
        module = importlib.import_module(module_name)
        msg_type = getattr(module, type_name)
        cb = lambda msg, topic=topic_name: self.sub_callback(msg, topic)        
        self.log("Subscribing to {}".format(topic_name), 1)
        return self.create_subscription(msg_type, topic_name, cb, QOS_PROFILES["reliable"], callback_group=self.sub_cb_group)    

    def create_new_client(self, srv_name:str, srv_type:str, params={}):
        # Create a new service client
        module_name = ".".join(srv_type.split("/")[0:2])
        type_name = srv_type.split("/")[2]
        module = importlib.import_module(module_name)
        msg_type = getattr(module, type_name)
        req = msg_type.Request()
        for p_name, p_value in params.items():
            setattr(req, p_name, p_value)
        cli = self.create_client(msg_type, srv_name, callback_group=self.serv_cb_group)
        self.log("Creating client for {}".format(srv_name), 1)
        return cli, req

    #######################
    #     MAIN METHODS    #
    #######################
    def check_conditions(self):
        # 'wait_config': json.dumps({
        #     "motor_odometry": {"publisher": "motors_node/odom", "msg_type": "nav_msgs/msg/Odometry"},
        #     "imu": {"publisher": "imu_node/imu", "msg_type": "sensor_msgs/msg/Imu"},
        #     "odometry": {"publisher": "odometry/filtered", "msg_type": "nav_msgs/msg/Odometry"},
        # })

        conditions = json.loads(self.conditions)
        success = True
        
        for condition, value in conditions.items():
            ######################
            # TOPIC SUBSCRIPTION #
            ######################
            if "publisher" in value.keys():
                # Check if topic exists and receives messages
                if value["publisher"] in self.subscriber_list.keys():
                    if self.subscriber_list[value["publisher"]]["msg"] is not None:
                        self.log("Topic {} has been published".format(value["publisher"]), 1)
                        success = success and True
                    else:
                        self.log("Topic {} has not been published".format(value["publisher"]), 3)
                        success = success and False
                else:
                    # Create a subscriber
                    self.subscriber_list[value["publisher"]] = {"msg": None, "ts": None}
                    self.create_new_subscription(value["publisher"], value["msg_type"])
                    success = success and False
            ##################
            # SERVICE CLIENT #
            ##################                
            elif "service" in value.keys():
                # Check if service exists and can be called
                srv_name = value["service"]
                if value["service"] in self.srv_cli_list:
                    # If there is a valid reply from the service (check if good response? How?)
                    if self.srv_cli_list[srv_name]["res"] is not None:
                        self.srv_cli_list[srv_name]["res"] = None
                        self.log("Service {} sent a reply".format(srv_name), 1)
                        success = success and True                        
                    # If there is no reply make a call, if none is pending
                    elif self.srv_cli_list[srv_name]["future"] is None:
                        srv_cli:Client = self.srv_cli_list[srv_name]["cli"]
                        if srv_cli.wait_for_service(timeout_sec=0.5):
                            fut:Future = srv_cli.call_async(self.srv_cli_list[srv_name]["req"])
                            fut.add_done_callback(self.srv_cli_list[srv_name]["cb"])
                            self.srv_cli_list[srv_name]["call_ts"] = self.get_clock().now().to_msg()
                            self.srv_cli_list[srv_name]["future"] = fut
                            self.log("Calling {} ".format(srv_name), 1)
                            success = success and False                            
                        else:
                            success = success and False
                            self.log("Service {} is not available".format(srv_name), 1, alert="warn")                                                                    
                    else:
                        if self.calc_dt(self.srv_cli_list[srv_name]["call_ts"]) > 5.0:
                            self.log("Timeout waiting for reply from {}...".format(srv_name), 2)
                            self.srv_cli_list[srv_name]["future"] = None
                        else:
                            self.get_clock().sleep_for(Duration(nanoseconds=5e8))
                            self.log("Waiting for service {} to complete...".format(srv_name), 2)
                else:                    
                    cli, req = self.create_new_client(srv_name, value["msg_type"])
                    self.srv_cli_list[srv_name] = {
                        "cli": cli,
                        "future": None,
                        "call_ts": None,
                        "req": req,
                        "res": None,
                        "ts": None,
                        "cb": lambda future, srv_name=srv_name: self.srv_done_callback(future, srv_name)
                    }
                    success = success and False
            ####################
            # LIFECYCLE CLIENT #
            ####################                
            elif "lifecycle" in value.keys():
                # Check if lifecycle node exists and is in the right state
                success = success and False

            else:
                self.log("Condition {} not recognized".format(condition), 1, alert="error")                
                success = success and False
        return success

    def shutdown(self):
        try:
            self.main_timer.cancel()
            self.create_timer(0.1, self.executor_shutdown, callback_group=self.main_cb_group)
        except Exception:
            pass
        return True
    
    def executor_shutdown(self):
        rclpy.shutdown()
    
    def main_loop(self):
        """ Main method to be called periodically """
        if self.in_loop:
            return True
        else:
            self.in_loop = True

        if rclpy.ok():
            try:
                if self.check_conditions():
                    self.log("Conditions met, shutting down node", 1, alert="warn")
                    self.shutdown()
            except KeyboardInterrupt:
                self.shutdown()                
            except Exception as err:
                self.log("Exception caught in main: {}".format(err), 1, alert="error")

        self.in_loop = False

        return True


def main(args=None):
    rclpy.init(args=args)
    robot_status = RobotConditionChecker()    
    executor = MultiThreadedExecutor(num_threads=6)
    executor.add_node(robot_status)
    try:
        executor.spin()
    except KeyboardInterrupt:
        print('\033[91m'+"Shutting down RobotConditionChecker Node"+'\033[0m')
    finally:
        executor.shutdown()
        robot_status.shutdown()
        robot_status.destroy_node()
    
    try:
        rclpy.shutdown()
    except Exception:
        pass


if __name__ == '__main__':
    main()
