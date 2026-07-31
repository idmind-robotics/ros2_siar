#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from rclpy.qos import qos_profile_sensor_data
from std_msgs.msg import String, Float32
from sensor_msgs.msg import Joy
from geometry_msgs.msg import Twist
from idmind_msgs.msg import Log 

LOGS = 7
VERBOSE = 7

joy_map = {"x":
        {"buttons": {"A": 0, "B": 1, "X": 2, "Y": 3, "LB": 4,
                     "RB": 5, "BACK": 6, "START": 7, "LOGI": 8, "LJOY": 9, "RJOY": 10},
         "axis": {"XLJoy": 0, "YLJoy": 1, "LT": 2, "XRJoy": 3, "YRJoy": 4, "RT": 5, "XArrows": 6, "YArrows": 7}, },
       "d": {
        "buttons": {"X": 0, "A": 1, "B": 2, "Y": 3, "LB": 4,
                    "RB": 5, "LT": 6, "RT": 7, "BACK": 8, "START": 9, "LJOY": 10, "RJOY": 11},
        "axis": {"XArrows": 4, "YArrows": 5, "XRJoy": 2, "YRJoy": 3, "XLJoy": 0, "YLJoy": 1},
       }, }
xbox_map = joy_map["x"] # Default fallback

class Teleop(Node):
    """
    Class responsible for interpreting joystick commands in ROS 2
    """
    def __init__(self):
        super().__init__('idmind_teleop')

        # Robot parameters declaration (ROS 2 style)
        self.declare_parameter("control_freq", 20)
        self.declare_parameter("kinematics", "6wd")
        self.declare_parameter("max_vel", 0.75)
        self.declare_parameter("max_rot", 0.75)

        self.control_freq = self.get_parameter("control_freq").value
        self.kinematics = self.get_parameter("kinematics").value
        self.max_vel = self.get_parameter("max_vel").value
        self.curr_max_vel = self.max_vel
        self.max_rot = self.get_parameter("max_rot").value
        self.curr_max_rot = self.max_rot

        # Publishers & Subscribers
        self.logging = self.create_publisher(Log, "/idmind_logging", 10)
        self.twist_pub = self.create_publisher(Twist, "idmind_navigation/cmd_vel", 10)
        self.twist_pub_mux = self.create_publisher(Twist, "joy_cmd_vel", 10)
        self.joy_sub = self.create_subscription(Joy, "joy", self.update_joy, qos_profile_sensor_data)

        # State variables
        self.twist = Twist()
        self.last_joy = Joy()            
        self.start_motors_trigger = False
        
        timer_period = 1.0 / self.control_freq
        self.timer = self.create_timer(timer_period, self.control_loop)
        self.custom_log("Node is initialized", 5)

    def custom_log(self, msg_text, msg_level, log_level=-1, alert="info"):
        """
        ROS 2 specific logging function that also publishes to the /idmind_logging topic.
        :param msg: Message to be published
        :param msg_level: Message level (1-10, where 1 is most important)
        :param log_level: Message level for logging (1-10, optional, -1 uses the same as msg_level)
        :param alert: Alert level of message - "info", "warn" or "error"
        :return: None
        """
        if VERBOSE >= msg_level:
            if alert == "info":
                self.get_logger().info(msg_text)
            elif alert == "warn":
                self.get_logger().warn(msg_text)
            elif alert == "error":
                self.get_logger().error(msg_text)

        if LOGS >= (log_level if log_level != -1 else msg_level):
            log_msg = Log()
            log_msg.timestamp = float(self.get_clock().now().nanoseconds / 1e9)
            # Wrap in try/except to prevent crashes if message definition differs
            try:
                log_msg.origin_node = self.get_name()
                log_msg.msg = msg_text
                self.logging.publish(log_msg)
            except AttributeError:
                pass # Ignore logging errors to keep teleop running

    def update_joy(self, msg):
        if self.get_clock().now().nanoseconds % 10 == 0: # Log occasionally to avoid spam
             self.get_logger().debug("Joy message received")

        # Define which mode the joystick is using
        if len(msg.axes) >= 8:
            mode = "x"
        elif len(msg.axes) == 6:
            mode = "d"
        else:
            # Debugging: Log what we are actually receiving
            self.get_logger().warn(f"Unknown Joy layout: {len(msg.axes)} axes, {len(msg.buttons)} buttons. Defaulting to 'x' mode.")
            mode = "x"

        # Translate command to robot velocities - Added a "dead man switch"
        new_vel = Twist()
        new_vel.linear.x = (msg.axes[joy_map[mode]["axis"]["YLJoy"]] ** 3) * self.curr_max_vel
        new_vel.linear.y = (msg.axes[joy_map[mode]["axis"]["XLJoy"]] ** 3) * self.curr_max_vel
        new_vel.angular.z = (msg.axes[joy_map[mode]["axis"]["XRJoy"]] ** 3) * self.curr_max_rot
        
        # Turbo (Y)
        if len(self.last_joy.buttons) > 0:
            if msg.buttons[joy_map[mode]["buttons"]["Y"]] and not self.last_joy.buttons[joy_map[mode]["buttons"]["Y"]]:
                self.curr_max_vel = min(2*self.curr_max_vel, self.max_vel)
                self.curr_max_rot = min(2*self.curr_max_rot, self.max_rot)
            else:
                self.curr_max_vel = 0.5
        else:
            self.curr_max_vel = 0.5

        # ---------------------------------------------------------
        # DEAD MAN SWITCH (L1 or R1)
        # LB = Left Bumper (L1), RB = Right Bumper (R1)
        # ---------------------------------------------------------
        dead_man_pressed = (msg.buttons[joy_map[mode]["buttons"]["LB"]] == 1) or \
                           (msg.buttons[joy_map[mode]["buttons"]["RB"]] == 1)

        if dead_man_pressed:
            self.twist = new_vel
        else:
            self.twist = Twist() 

        # SIAR SPECIFIC COMMANDS (START to enable, BACK to disable)
        if msg.buttons[joy_map[mode]["buttons"]["START"]]:
            if not self.start_motors_trigger:
                self.custom_log("Activated motors via START button", 2)
            self.start_motors_trigger = True
            
        if msg.buttons[joy_map[mode]["buttons"]["BACK"]]:
            if self.start_motors_trigger:
                self.custom_log("Stopped motors via BACK button", 2)
                self.twist_pub.publish(Twist()) 
                self.twist_pub_mux.publish(Twist())
            self.start_motors_trigger = False

        self.last_joy = msg

    def control_loop(self):
        """
        This replaces the old start() while loop. It's called automatically by the Timer.
        """
        if self.start_motors_trigger:
            self.twist_pub.publish(self.twist)
            self.twist_pub_mux.publish(self.twist)
            
        else:
            # Optional: Publish 0 command to keep connection alive if needed, or just wait
            pass


def main(args=None):
    rclpy.init(args=args)
    teleop_node = Teleop()
    
    try:
        rclpy.spin(teleop_node)
    except KeyboardInterrupt:
        pass
    finally:
        teleop_node.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()

if __name__ == "__main__":
    main()