#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from rclpy.duration import Duration
from rclpy.executors import MultiThreadedExecutor
from rclpy.callback_groups import ReentrantCallbackGroup
from rclpy.qos import QoSProfile, QoSReliabilityPolicy, QoSDurabilityPolicy
from rclpy.task import Future
from rclpy.client import Client

from builtin_interfaces.msg import Time
from ament_index_python.packages import get_package_share_directory
from rcl_interfaces.msg import ParameterDescriptor, SetParametersResult

from std_msgs.msg import String, Bool
from std_srvs.srv import Trigger
from idmind_msgs.srv import SetString

import yaml
import json
import tf2_ros
import importlib
from threading import Lock, RLock

# QOS_PROFILES = {
#     "default": QoSProfile(depth=1),
#     "sensor_data": qos_profile_sensor_data,
#     "reliable": QoSProfile(
#         depth=10,
#         reliability=QoSReliabilityPolicy.RELIABLE,
#     ),
#     "transient_local": QoSProfile(
#         depth=1,
#         durability=QoSDurabilityPolicy.TRANSIENT_LOCAL,
#     ),
# }

class RobotSDK(Node):
    """ This class will create an abstraction of the robot for other nodes """
    def __init__(self, node_name='robot_status', verbose=2):
        super().__init__(node_name=node_name)
        self.verbose = verbose
        self.serv_cb_group = ReentrantCallbackGroup()
        self.sub_cb_group = ReentrantCallbackGroup()
        self.pub_cb_group = ReentrantCallbackGroup()
        self.main_cb_group = ReentrantCallbackGroup()

        node_prefix = self.get_name()+"/"
        self.last_msg = ""
        self.last_msg_ts = self.get_clock().now().to_msg()
        self.ready = False
        self.ready_srv = self.create_service(Trigger, node_prefix+"ready", self.report_ready, callback_group=self.serv_cb_group)

        # Parameters
        self.control_freq   = self.declare_parameter("control_freq",    20.0, ParameterDescriptor(description="Frequency of the main loop")).get_parameter_value().double_value
        self.robot_name     = self.declare_parameter("robot_name",      "shield", ParameterDescriptor(description="Name of the robot")).get_parameter_value().string_value
        def_cfg_file        = get_package_share_directory('idmind_robot') + "/config/" + self.robot_name + "_sdk_config.yaml"
        self.config_file    = self.declare_parameter("config_file",    def_cfg_file, ParameterDescriptor(description="Path to robot configuration file")).get_parameter_value().string_value
        self.add_on_set_parameters_callback(self.update_parameters)

        # Create tf listener
        self.tfBuffer = tf2_ros.Buffer()
        self.listener = tf2_ros.TransformListener(self.tfBuffer, self)
        
        # Load robot configuration
        self.robot_config = yaml.safe_load(open(self.config_file, 'r'))
        if self.robot_name not in self.robot_config.keys():
            self.log("Robot name '{}' not in configuration file {}".format(self.robot_name, self.config_file), 1, alert="error")
            raise Exception("Robot name '{}' not in configuration file {}".format(self.robot_name, self.config_file))
        
        # Subscribers
        self.subscribers = {}
        self.srv_cli = {}
        
        # Stat with Robot Status
        self.robot_status = {}                
        cbs = []        
        # For each category, for each element
        for category in self.robot_config[self.robot_name]["Status"].keys():
            self.robot_status[category] = {}
            for element in self.robot_config[self.robot_name]["Status"][category]:
                self.log("Loading {} - {}".format(category, element["name"]), 1)
                self.robot_status[category][element["name"]] = {}
                # Check if the topic subscription or service client needed for a field is already created. If not, create it.
                for field in element.keys():
                    if field == "name":
                        continue
                    self.robot_status[category][element["name"]][field] = None
                    # If the input is a topic, create a new subscriber
                    if "topic" in element[field].keys():
                        if element[field]["topic"] not in self.subscribers.keys():
                            qos = QoSProfile(depth=10)
                            if "reliability" in element[field]:
                                qos.reliability = getattr(QoSReliabilityPolicy, element[field]["reliability"])
                            if "durability" in element[field]:
                                qos.durability = getattr(QoSDurabilityPolicy, element[field]["durability"])
                            new_sub = self.create_new_subscription(topic_name=element[field]["topic"], topic_type=element[field]["type"], qos=qos)
                            self.subscribers[element[field]["topic"]] = {"msg": None, "ts": None}
                    # If the input is a service, create a new client
                    elif "service" in element[field].keys():
                        if element[field]["service"] not in self.srv_cli.keys():
                            srv_name = element[field]["service"]
                            param_dic = element[field]["params"] if "params" in element[field].keys() else {}                            
                            cli, req = self.create_new_client(srv_name=srv_name, srv_type=element[field]["type"], params=param_dic)
                            self.srv_cli[srv_name] = {
                                "cli": cli,
                                "future": None,
                                "req": req,
                                "res": None,
                                "ts": None,
                                "cb": lambda future, srv_name=srv_name: self.srv_done_callback(future, srv_name)
                            }

                            
        # Latched faults. A RobotOK check carrying 'latch: true' does not clear itself when
        # the underlying value recovers - it stays failed until <node>/rearm is called.
        # This exists because the failure it guards against IS an automatic release: nav2's
        # collision_monitor was measured releasing an active stop the moment its lidar feed
        # went stale, and the robot drove into the obstacle it had just stopped for
        # (OUT_NAV.txt P12c). A watchdog that un-trips on its own reproduces exactly that.
        # RLock, not Lock: handle_rearm_cb holds it and then calls is_robot_ok(), which
        # takes it again.
        self.latched_faults = set()
        # Checks that have been healthy at least once, and are therefore allowed to latch.
        # See the "ARM ON FIRST PASS" comment in is_robot_ok().
        self.armed_checks = set()
        self.latch_lock = RLock()

        # RobotOK analysis is not handled in __init__()
        # RobotAPI - Create services and service clients to match the configuration
        self.srv_api_lock = Lock()
        self.dock_srv = self.create_service(Trigger, node_prefix+"dock", self.handle_dock_cb, callback_group=self.serv_cb_group)
        self.undock_srv = self.create_service(Trigger, node_prefix+"undock", self.handle_undock_cb, callback_group=self.serv_cb_group)
        self.disable_quickstop_srv = self.create_service(Trigger, node_prefix+"disable_quickstop", self.handle_disable_quickstop_cb, callback_group=self.serv_cb_group)
        self.disable_bumpers_srv = self.create_service(Trigger, node_prefix+"disable_bumpers", self.handle_disable_bumpers_cb, callback_group=self.serv_cb_group)
        self.enable_quickstop_srv = self.create_service(Trigger, node_prefix+"enable_quickstop", self.handle_enable_quickstop_cb, callback_group=self.serv_cb_group)
        self.set_leds_srv = self.create_service(SetString, node_prefix+"set_leds", self.handle_set_leds_cb, callback_group=self.serv_cb_group)
        self.set_screens_srv = self.create_service(SetString, node_prefix+"set_screens", self.handle_set_screens_cb, callback_group=self.serv_cb_group)
        self.play_sound_srv = self.create_service(SetString, node_prefix+"play_sound", self.handle_play_sound_cb, callback_group=self.serv_cb_group)
        self.rearm_srv = self.create_service(Trigger, node_prefix+"rearm", self.handle_rearm_cb, callback_group=self.serv_cb_group)
        
        self.api_srvs = {}        
        for action, action_list in self.robot_config[self.robot_name]["RobotAPI"].items():
            self.log("Preparing setup for {} with {}".format(action, action_list), 2)
            for step in action_list:
                if step["service"] not in self.api_srvs.keys():
                    param_dic = step["params"] if "params" in step.keys() else {}
                    cli, req = self.create_new_client(srv_name=step["service"], srv_type=step["type"], params=param_dic)
                    self.api_srvs[step["service"]] = {
                        "cli": cli,
                        "future": None,
                        "req": req,
                        "res": None,
                        "ts": None,
                        "cb": lambda future, srv_name=step["service"]: self.api_srv_done_callback(future, srv_name)
                    }

        # Publishers
        qos = QoSProfile(depth=10, reliability=QoSReliabilityPolicy.RELIABLE, durability=QoSDurabilityPolicy.TRANSIENT_LOCAL)        
        self.robot_status_pub = self.create_publisher(String, node_prefix+"robot_status", qos, callback_group=self.pub_cb_group)
        self.robot_diag_pub = self.create_publisher(String, node_prefix+"robot_diagnostics", qos, callback_group=self.pub_cb_group)
        self.robot_not_ok_pub = self.create_publisher(Bool, node_prefix+"robot_not_ok", qos, callback_group=self.pub_cb_group)
        
        self.ready = True
        self.in_loop = False
        self.main_timer = self.create_timer(1.0/self.control_freq, self.main_loop, callback_group=self.main_cb_group)
        self.log("Node initiated", 2)
  
    #################
    #   CALLBACKS   #
    #################
    def report_ready(self, _req, response:Trigger.Response):
        """ Simple Service callback to show node is ready """
        self.get_logger().info("Replying to 'ready' request")
        response.success = self.ready
        response.message = self.get_name()+" is " + ("ready" if self.ready else "not ready")
        return response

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

    def sub_callback(self, msg, topic):
        """ Callback to store the messages. Parsing will be done in the main loop """
        ts = self.get_clock().now()
        self.subscribers[topic]["ts"] = ts.nanoseconds*1e-9
        self.subscribers[topic]["msg"] = msg

    def srv_done_callback(self, future:Future, srv_name:str):
        """ Callback to a service call that stores the result in the blackboard"""
        ts = self.get_clock().now()
        # self.log("Srv {} done".format(srv_name), 1)
        self.srv_cli[srv_name]["res"] = future.result()
        self.srv_cli[srv_name]["future"] = None
        self.srv_cli[srv_name]["ts"] = ts.nanoseconds*1e-9
        return True
    
    def api_srv_done_callback(self, future:Future, srv_name:str):
        """ Callback to a service call that stores the result in the blackboard"""
        ts = self.get_clock().now()
        # self.log("Srv {} done".format(srv_name), 1)
        self.api_srvs[srv_name]["res"] = future.result()
        self.api_srvs[srv_name]["future"] = None
        self.api_srvs[srv_name]["ts"] = ts.nanoseconds*1e-9
        return True

    def handle_dock_cb(self, _req, response:Trigger.Response):
        """ Example callback for a robot action. This should be replaced by the actual implementation of the robot API """
        self.get_logger().info("Docking command received")
        with self.srv_api_lock:
            if "dock" not in self.robot_config[self.robot_name]["RobotAPI"].keys():
                response.success = False
                response.message = "Docking not supported by this robot"
                return response
            
            success, message = self.call_service_list(self.robot_config[self.robot_name]["RobotAPI"]["dock"])
            res_msg = "Dock successful" if success else "Dock failed: {}".format(message)
            self.log(res_msg, 1, alert="info" if success else "error")

            response.success = success
            response.message = res_msg
            return response
    
    def handle_undock_cb(self, _req, response:Trigger.Response):
        """ Example callback for a robot action. This should be replaced by the actual implementation of the robot API """
        self.get_logger().info("Undocking command received")
        with self.srv_api_lock:
            if "undock" not in self.robot_config[self.robot_name]["RobotAPI"].keys():
                response.success = False
                response.message = "Undocking not supported by this robot"
                return response
            
            success, message = self.call_service_list(self.robot_config[self.robot_name]["RobotAPI"]["undock"])
            res_msg = "Undock successful" if success else "Undock failed: {}".format(message)
            self.log(res_msg, 1, alert="info" if success else "error")
            
            response.success = success
            response.message = res_msg
            return response
    
    def handle_disable_quickstop_cb(self, _req, response:Trigger.Response):
        """ Example callback for a robot action. This should be replaced by the actual implementation of the robot API """
        self.get_logger().info("Disable quickstop command received")
        with self.srv_api_lock:
            if "disable_quickstop" not in self.robot_config[self.robot_name]["RobotAPI"].keys():
                response.success = False
                response.message = "Disabling quickstop not supported by this robot"
                return response
            
            success, message = self.call_service_list(self.robot_config[self.robot_name]["RobotAPI"]["disable_quickstop"])
            res_msg = "Disable quickstop successful" if success else "Disable quickstop failed: {}".format(message)
            self.log(res_msg, 1, alert="info" if success else "error")
            
            response.success = success
            response.message = res_msg
            return response
    
    def handle_disable_bumpers_cb(self, _req, response:Trigger.Response):
        """ Example callback for a robot action. This should be replaced by the actual implementation of the robot API """
        self.get_logger().info("Disable bumpers command received")
        with self.srv_api_lock:
            if "disable_bumpers" not in self.robot_config[self.robot_name]["RobotAPI"].keys():
                response.success = False
                response.message = "Disabling bumpers not supported by this robot"
                return response
            
            success, message = self.call_service_list(self.robot_config[self.robot_name]["RobotAPI"]["disable_bumpers"])
            res_msg = "Disable bumpers successful" if success else "Disable bumpers failed: {}".format(message)
            self.log(res_msg, 1, alert="info" if success else "error")
            
            response.success = success
            response.message = res_msg
            return response

    def handle_enable_quickstop_cb(self, _req, response:Trigger.Response):
        """ Example callback for a robot action. This should be replaced by the actual implementation of the robot API """
        self.get_logger().info("Enable quickstop command received")
        with self.srv_api_lock:
            if "enable_quickstop" not in self.robot_config[self.robot_name]["RobotAPI"].keys():
                response.success = False
                response.message = "Enabling quickstop not supported by this robot"
                return response
            
            success, message = self.call_service_list(self.robot_config[self.robot_name]["RobotAPI"]["enable_quickstop"])
            res_msg = "Enable quickstop successful" if success else "Enable quickstop failed: {}".format(message)
            self.log(res_msg, 1, alert="info" if success else "error")
            
            response.success = success
            response.message = res_msg
            return response
    
    def handle_set_leds_cb(self, req:SetString.Request, response:SetString.Response):
        """ Example callback for a robot action. This should be replaced by the actual implementation of the robot API """
        self.get_logger().info("Set LEDs command received with data: {}".format(req.data))
        with self.srv_api_lock:
            if "set_leds" not in self.robot_config[self.robot_name]["RobotAPI"].keys():
                response.success = False
                response.message = "Setting LEDs not supported by this robot"
                return response
            
            success, message = self.call_service_list(self.robot_config[self.robot_name]["RobotAPI"]["set_leds"])
            res_msg = "Set LEDs successful" if success else "Set LEDs failed: {}".format(message)
            self.log(res_msg, 1, alert="info" if success else "error")
            
            response.success = success
            response.message = res_msg
            return response
    
    def handle_set_screens_cb(self, req:SetString.Request, response:SetString.Response):
        """ Example callback for a robot action. This should be replaced by the actual implementation of the robot API """
        self.get_logger().info("Set Screens command received with data: {}".format(req.data))
        with self.srv_api_lock:
            if "set_screens" not in self.robot_config[self.robot_name]["RobotAPI"].keys():
                response.success = False
                response.message = "Setting screens not supported by this robot"
                return response
            
            success, message = self.call_service_list(self.robot_config[self.robot_name]["RobotAPI"]["set_screens"])
            res_msg = "Set Screens successful" if success else "Set Screens failed: {}".format(message)
            self.log(res_msg, 1, alert="info" if success else "error")
            
            response.success = success
            response.message = res_msg
            return response
    
    def handle_play_sound_cb(self, req:SetString.Request, response:SetString.Response):
        """ Example callback for a robot action. This should be replaced by the actual implementation of the robot API """
        self.get_logger().info("Play Sound command received with data: {}".format(req.data))
        with self.srv_api_lock:
            if "play_sound" not in self.robot_config[self.robot_name]["RobotAPI"].keys():
                response.success = False
                response.message = "Playing sound not supported by this robot"
                return response
            
            success, message = self.call_service_list(self.robot_config[self.robot_name]["RobotAPI"]["play_sound"])
            res_msg = "Play sound successful" if success else "Play sound failed: {}".format(message)
            self.log(res_msg, 1, alert="info" if success else "error")
            
            response.success = success
            response.message = res_msg
            return response
    
    def handle_rearm_cb(self, _req, response: Trigger.Response):
        """
        Clears latched faults, but REFUSES while any of them is still failing.

        Implemented as clear-then-recompute: is_robot_ok() re-latches anything that is
        still bad, so whatever remains in the set afterwards is exactly the set of
        conditions that are not safe to clear. That keeps the refusal logic in one place
        instead of duplicating every check's comparison here.
        """
        with self.latch_lock:
            previous = sorted(self.latched_faults)
            if not previous:
                response.success = True
                response.message = "No latched faults to clear"
                return response

            self.latched_faults.clear()
            self.is_robot_ok()
            still_failing = sorted(self.latched_faults)

            if still_failing:
                response.success = False
                response.message = "Re-arm REFUSED, still failing: {}".format(", ".join(still_failing))
                self.log(response.message, 1, alert="warn")
            else:
                response.success = True
                response.message = "Re-armed, cleared: {}".format(", ".join(previous))
                self.log(response.message, 1, alert="warn")
        return response

    def call_service_list(self, srv_list):
        """ General method that calls the services listed, checks the results and return [success, message] """
        for step in srv_list:
            srv_name = step["service"]
            
            if srv_name in self.api_srvs.keys():
                # Call service if not called yet, and wait for result.
                start_wait = self.get_clock().now().to_msg()
                while self.api_srvs[srv_name]["res"] is None:                    
                    if rclpy.ok(): 
                        if self.calc_dt(start_wait) > 10.0:
                            self.log("Timeout while waiting for service {}".format(srv_name), 1, alert="error")
                            return False, "Service {} timeout".format(srv_name)
                        elif self.api_srvs[srv_name]["future"] is None:
                            cli:Client = self.api_srvs[srv_name]["cli"]
                            req = self.api_srvs[srv_name]["req"]
                            if "params" in step.keys():
                                for p_name, p_value in step["params"].items():
                                    setattr(req, p_name, p_value)
                            if cli.wait_for_service(timeout_sec=1.0):
                                fut:Future = cli.call_async(req)
                                fut.add_done_callback(self.api_srvs[srv_name]["cb"])
                                self.api_srvs[srv_name]["future"] = fut
                            else:                                
                                self.log("Service {} is not available".format(srv_name), 1, alert="warn")                                                                    
                        else:
                            self.get_clock().sleep_for(Duration(nanoseconds=5e8))
                            self.log("Waiting for service {} to complete...".format(srv_name), 2)
                    else:
                        self.log("ROS shutdown detected while waiting for service {}".format(srv_name), 1, alert="warn")
                        return False, "ROS Shutdown"

                # Service complete, check result
                if "check" in step.keys():
                    check_fields = step["check"]
                    res = self.api_srvs[srv_name]["res"]
                    self.api_srvs[srv_name]["res"] = None
                    for field_name, expected_value in check_fields.items():
                        if hasattr(res, field_name):
                            actual_value = getattr(res, field_name)
                            if actual_value != expected_value:
                                self.log("Service {} check failed: expected {}={}, got {}".format(srv_name, field_name, expected_value, actual_value), 1, alert="error")
                                return False, "Service {} check failure".format(srv_name)
                        else:
                            self.log("Service {} result does not have field {}".format(srv_name, field_name), 1, alert="error")
                            return False, "Service {} missing field {}".format(srv_name, field_name)                
            else:
                self.log("Service {} not found in API services".format(srv_name), 1, alert="error")
                return False, "Service {} not found in API services".format(srv_name)
        return True, "OK"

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
        if msg == self.last_msg:
            if self.calc_dt(self.last_msg_ts) < 1.0:
                return 
        if self.verbose >= msg_level:
            if alert == "info":
                self.get_logger().info(msg)
            elif alert == "warn":
                self.get_logger().warning(msg)
            elif alert == "error":
                self.get_logger().error(msg)
            self.last_msg = msg
            self.last_msg_ts = self.get_clock().now().to_msg()
    
    def create_new_subscription(self, topic_name:str, topic_type:str, qos:QoSProfile=QoSProfile(depth=10)):
        """ Creates and registers a new subscription """
        module_name = ".".join(topic_type.split("/")[0:2])
        type_name = topic_type.split("/")[2]
        module = importlib.import_module(module_name)
        msg_type = getattr(module, type_name)
        cb = lambda msg, topic=topic_name: self.sub_callback(msg, topic)        
        self.log("Subscribing to {}".format(topic_name), 1)
        return self.create_subscription(msg_type, topic_name, cb, qos, callback_group=self.sub_cb_group)    
    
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

    def update_robot_status(self):
        """ 
            This will update the status of the robot, following the config file.
            The status is separated into categories, such as "Batteries", "Bumpers", "Quickstop".
            Each category has a list of elements with a 'name' and attributes. For example, "Batteries" might have a element 
            named "Motor", with attributes such as "voltage", "current", "percentage" and "charging".
            Each atribute has a "topic", "type", "field" and, optionally, a "idx".
        """
        for category in self.robot_status.keys():
            for element in self.robot_config[self.robot_name]["Status"][category]:
                self.log("Updating {} - {}".format(category, element["name"]), 3)
                element_name = element["name"]
                # Update each attribute of the element
                for attr in element.keys():
                    # Check if it is a topic or a service
                    if attr not in ["name"]:
                        if "topic" in element[attr].keys():                    
                            if self.subscribers[element[attr]["topic"]]["msg"] is None:
                                self.log("No message received yet on topic {}".format(element[attr]["topic"]), 3, alert="warn")
                                continue
                            msg = self.subscribers[element[attr]["topic"]]["msg"]                            
                            # In case the field is composed (like header.stamp)
                            field_list = element[attr]["field"].split(".")
                            msg_attr = msg
                            for f in field_list:
                                msg_attr = getattr(msg_attr, f)
                            # In case the field is a list
                            if "idx" in element[attr].keys():
                                idx = element[attr]["idx"]
                                self.robot_status[category][element_name][attr] = msg_attr[idx]
                            else:
                                self.robot_status[category][element_name][attr] = msg_attr
                            # Time messages are not JSON serializable
                            if "Time" in str(type(self.robot_status[category][element_name][attr])):
                                time_msg = self.robot_status[category][element_name][attr]
                                self.robot_status[category][element_name][attr] = time_msg.sec+time_msg.nanosec*1e-9
                                
                        elif "service" in element[attr].keys():                            
                            # self.log("Calling service under development {}".format(element[attr]["service"]), 3, alert="warn")
                            srv_name = element[attr]["service"]
                            # If future is None, call the service
                            if self.srv_cli[srv_name]["future"] is None:
                                cli:Client = self.srv_cli[srv_name]["cli"]
                                if cli.wait_for_service(timeout_sec=0.5):
                                    fut:Future = cli.call_async(self.srv_cli[srv_name]["req"])
                                    fut.add_done_callback(self.srv_cli[srv_name]["cb"])
                                    self.srv_cli[srv_name]["future"] = fut
                                else:
                                    self.log("Service {} is not available".format(srv_name), 1, alert="warn")                                                                    
                            # In any case, update the value in robot status
                            if self.srv_cli[srv_name]["res"] is not None:
                                f = element[attr]["field"]
                                self.robot_status[category][element_name][attr] = getattr(self.srv_cli[srv_name]["res"], f)

        return True
    
    def is_robot_ok(self):
        """ Checks values in robot status to enable the robot actions """
        robot_diagnostics = {}
        robot_ok = True
        for check in self.robot_config[self.robot_name]["RobotOK"]:
            category = check["category"]
            name = check["name"]
            elem = check["element"]

            robot_diagnostics \
                .setdefault(category, {}) \
                .setdefault(name, {}) \
                .setdefault(elem, {"val": self.robot_status[category][name][elem], "check": False})

            goal_value = check["value"]
            op = check["check"]
            if self.robot_status[category][name][elem] is None:
                self.log("{}.{}.{} is None".format(category, name, elem), 3, alert="warn")
                robot_ok = False
            elif op == "=":
                if self.robot_status[category][name][elem] != goal_value:
                    self.log("{}.{}.{}.{} != {}".format(category, name, elem, self.robot_status[category][name][elem], goal_value), 1, alert="error")
                    robot_ok = False
                else:
                    robot_diagnostics[category][name][elem]["check"] = True
            elif op == ">":
                if self.robot_status[category][name][elem] < goal_value:
                    self.log("{}.{}.{}.{} < {}".format(category, name, elem, self.robot_status[category][name][elem], goal_value), 1, alert="error")
                    robot_ok = False
                else:
                    robot_diagnostics[category][name][elem]["check"] = True
            elif op == "<":
                if self.robot_status[category][name][elem] > goal_value:
                    self.log("{}.{}.{}.{} > {}".format(category, name, elem, self.robot_status[category][name][elem], goal_value), 1, alert="error")
                    robot_ok = False
                else:
                    robot_diagnostics[category][name][elem]["check"] = True
            elif op == "dt":
                curr_time = self.get_clock().now().to_msg()
                curr_stamp = curr_time.sec+curr_time.nanosec*1e-9
                # print("{} - {}".format(curr_stamp, self.robot_status[category][name][elem]))
                if curr_stamp - self.robot_status[category][name][elem] > goal_value:
                    self.log("{}.{}.{}.{} > {}".format(category, name, elem, self.robot_status[category][name][elem], goal_value), 1, alert="error")
                    robot_ok = False
                else:
                    robot_diagnostics[category][name][elem]["check"] = True
            else:
                self.log("Operation not recognized", 1, alert="error")
                robot_ok = False

            # Latching. The branches above have already recorded this check's outcome in
            # robot_diagnostics[...]["check"], so reuse it rather than tracking it twice.
            # 'latch' defaults to false, so every existing check behaves exactly as before.
            if check.get("latch", False):
                key = "{}/{}/{}".format(category, name, elem)
                with self.latch_lock:
                    if robot_diagnostics[category][name][elem]["check"]:
                        # ARM ON FIRST PASS. A check cannot latch until it has been healthy
                        # at least once. At startup every field reads None (no message yet)
                        # and so fails, which correctly keeps the robot locked -- but
                        # latching that would demand a manual rearm on EVERY boot, and
                        # whether it happened at all would depend on a race between this
                        # node and the sensor coming up. Locked-until-proven-good is the
                        # fail-safe we want; latched-from-boot is not.
                        self.armed_checks.add(key)
                    elif key in self.armed_checks and key not in self.latched_faults:
                        self.latched_faults.add(key)
                        self.log("LATCHED FAULT on {} - the robot will not move until "
                                 "{}/rearm is called".format(key, self.get_name()), 1, alert="warn")
                    if key in self.latched_faults:
                        robot_ok = False
                        robot_diagnostics[category][name][elem]["latched"] = True

        return robot_ok, robot_diagnostics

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
        """ Main method to be called periodically """
        if self.in_loop:
            return True
        else:
            self.in_loop = True

        if rclpy.ok():
            try:
                self.update_robot_status()
                self.robot_status_pub.publish(String(data=json.dumps(self.robot_status)))
                robot_ok, robot_diagnostics = self.is_robot_ok()
                self.robot_not_ok_pub.publish(Bool(data=not robot_ok))
                self.robot_diag_pub.publish(String(data=json.dumps(robot_diagnostics)))
            except KeyboardInterrupt:
                self.shutdown()                
            except Exception as err:
                self.log("Exception caught in main: {}".format(err), 1, alert="error")

        self.in_loop = False

        return True


def main(args=None):
    rclpy.init(args=args)
    robot_sdk = RobotSDK()
    executor = MultiThreadedExecutor(num_threads=6)
    executor.add_node(robot_sdk)
    try:
        executor.spin()
    except KeyboardInterrupt:
        print('\033[91m'+"Shutting down RobotSDK Node"+'\033[0m')
    finally:
        executor.shutdown()
        robot_sdk.shutdown()
        robot_sdk.destroy_node()
    
    try:
        rclpy.shutdown()
    except Exception:
        pass


if __name__ == '__main__':
    main()
