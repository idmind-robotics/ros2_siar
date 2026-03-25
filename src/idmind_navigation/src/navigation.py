#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from std_msgs.msg import Float64
from geometry_msgs.msg import Twist
from idmind_msgs.msg import Log, Velocities
from std_srvs.srv import Trigger
from numpy import pi, sin, cos, tan, arctan2, sign, sqrt

VERBOSE = 4
LOGS = 4

class NavigationNode(Node):
    def __init__(self):
        super().__init__('idmind_navigation')
        self.logging = self.create_publisher(Log, "/idmind_logging", 10)

        #  ROS  #
        # Parameters
        self.declare_parameter("control_freq", 20)
        self.declare_parameter("wheel_radius", 0.125)
        self.declare_parameter("time_tolerance", 0.5)
        self.declare_parameter("max_vel", 2.0)
        self.declare_parameter("max_linear_acc", 2.0)
        self.declare_parameter("max_angular_acc", 4.0)
        self.declare_parameter("wheel_drive", "6wd")

        self.control_freq = self.get_parameter("control_freq").value
        self.wheel_radius = self.get_parameter("wheel_radius").value
        self.time_tolerance = self.get_parameter("time_tolerance").value
        self.max_linear_speed = self.get_parameter("max_vel").value
        self.max_linear_acc = self.get_parameter("max_linear_acc").value
        self.max_angular_acc = self.get_parameter("max_angular_acc").value
        self.wheel_drive = self.get_parameter("wheel_drive").value
        
        self.axis_dist = 0.3

        # Subscribers
        self.base_width = 0.53
        self.width_sub = self.create_subscription(Float64, "idmind_motors/width", self.handle_width, 10)
        
        self.twist = Twist()
        self.last_twist = Twist()
        self.last_twist_time = self.get_clock().now()
        self.twist_sub = self.create_subscription(Twist, "idmind_navigation/cmd_vel", self.handle_velocities, 10)

        # Publishers
        self.motor_velocities = [0] * 6
        self.velocities_pub = self.create_publisher(Velocities, "idmind_motors/set_velocities", 10)

        # Services
        self.ready = True
        self.ready_srv = self.create_service(Trigger, "/idmind_navigation/ready", self.report_ready)
        self.log("Node initiated", 3)

        # Timer
        timer_period = 1.0 / self.control_freq
        self.timer = self.create_timer(timer_period, self.compute_velocity)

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
                self.get_logger().info(f"{self.get_name()}: {msg}")
            elif alert == "warn":
                self.get_logger().warn(f"{self.get_name()}: {msg}")
            elif alert == "error":
                self.get_logger().error(f"{self.get_name()}: {msg}")
                
        if LOGS >= (log_level if log_level != -1 else msg_level):
            log_msg = Log()
            log_msg.timestamp = float(self.get_clock().now().nanoseconds / 1e9)
            try:
                log_msg.origin_node = self.get_name()
                log_msg.msg = str(msg)
                self.logging.publish(log_msg)
            except AttributeError:
                pass

    ###############
    #  CALLBACKS  #
    ###############
    def report_ready(self, request, response):
        """ Simple Service callback to show node is ready """
        response.success = self.ready
        response.message = f"{self.get_name()} is {'ready' if self.ready else 'not ready'}"
        return response

    def handle_velocities(self, msg):
        """ Callback to velocity messages published in /idmind_navigation/cmd_vel. """
        self.twist = msg
        self.last_twist_time = self.get_clock().now()

    def handle_width(self, msg):
        """ Callback to width messages published in /idmind_motors/width. """
        self.base_width = msg.data

    ###################
    #   MAIN METHODS  #
    ###################
    def compute_velocity(self):
        """
        This method translates linear and angular velocities provided into wheel and steering commands
        :return:
        """
        # Get the new velocities
        v = [0]*6 + [self.max_linear_speed]
        new_vx = self.twist.linear.x
        new_wz = self.twist.angular.z
        last_vx = self.last_twist.linear.x
        last_wz = self.last_twist.angular.z

        # Smooth the velocities. Limits will be applied at the end, for each wheel
        new_vx = max(min(new_vx, last_vx + self.max_linear_acc / self.control_freq), last_vx - self.max_linear_acc / self.control_freq)
        new_wz = max(min(new_wz, last_wz + self.max_angular_acc / self.control_freq), last_wz - self.max_angular_acc / self.control_freq)        
        self.last_twist.linear.x = new_vx
        self.last_twist.angular.z = new_wz

        # Compute speed for each wheel
        for idx in range(0, 6):
            # d is y distance from wheel to ICR (left wheels are closer to positive radius)
            d = (-self.base_width / 2) if (idx in [0, 2, 4]) else (self.base_width / 2)
            # s is x distance from wheel to ICR
            s = 0 if idx in [2, 3] else (-self.axis_dist if idx in [0, 1] else self.axis_dist)
            # alpha is the angle between the wheel and ICR
            alpha = arctan2(s, d)
            # Wheel Linear Velocity component to ensure turning
            wheel_dist = sqrt(pow(d, 2) + pow(s, 2)) / cos(alpha)            
            v[idx] = new_vx + new_wz * wheel_dist
        
        if VERBOSE > 4:
            print("=======================================")            
            print(f"V: {new_vx}| W: {new_wz}")
            print(f"\t{v[0]:.2f}\t||---||\t{v[1]:.2f}")
            print("\t\t   |")
            print(f"\t{v[2]:.2f}\t||---||\t{v[3]:.2f}")
            print("\t\t   |")
            print(f"\t{v[4]:.2f}\t||---||\t{v[5]:.2f}")
            print("=======================================")

        # Normalize wheel velocities based on maximum velocity
        r = max([abs(a) / self.max_linear_speed for a in v])
        
        v_msg = Velocities()
        v_list = [0.0] * 6
        for idx in range(0, 6):
            v_list[idx] = float(v[idx] / r)
            
        v_msg.velocities = v_list
        self.velocities_pub.publish(v_msg)


def main(args=None):
    rclpy.init(args=args)
    n = NavigationNode()
    try:
        rclpy.spin(n)
    except KeyboardInterrupt:
        n.log("Shutdown by user", 1)
    finally:
        n.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()

if __name__ == "__main__":
    main()