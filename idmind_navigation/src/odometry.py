#!/usr/bin/env python3

import rclpy
import statistics
from rclpy.node import Node
from numpy import pi, sin, cos
from sensor_msgs.msg import Imu
from std_msgs.msg import Float64
from nav_msgs.msg import Odometry
from tf2_ros import TransformBroadcaster
from tf_transformations import euler_from_quaternion, quaternion_from_euler
from idmind_msgs.msg import Log, Encoders
from geometry_msgs.msg import TransformStamped
from std_srvs.srv import Trigger

VERBOSE = 7
LOGS = 7

class OdometryNode(Node):
    def __init__(self):
        super().__init__('idmind_odometry')
        
        self.logging = self.create_publisher(Log, "/idmind_logging", 10)

        #  ROS  #
        # Parameters
        self.declare_parameter("control_freq", 20)
        self.declare_parameter("wheel_radius", 0.125)
        self.declare_parameter("imu_topic", "imu/data")
        self.declare_parameter("use_imu", True)
        self.declare_parameter("ticks_turn", 213906)

        self.control_freq = self.get_parameter("control_freq").value
        self.wheel_radius = self.get_parameter("wheel_radius").value
        imu_topic = self.get_parameter("imu_topic").value
        self.use_imu = self.get_parameter("use_imu").value
        self.total_ticks = self.get_parameter("ticks_turn").value


        self.x = 0.0
        self.y = 0.0
        self.th = 0.0
        self.current_vx = 0.0

        self.imu_calibrated = False
        self.imu_calibration_samples = []
        self.bias_z = 0.0

        # Subscribers
        self.encoders_initialized = False
        self.encoders = Encoders()
        self.last_encoders = Encoders()
        self.encoders_sub = self.create_subscription(Encoders, "idmind_motors/encoders", self.handle_encoders, 10)

        self.base_width = 0.53
        self.width_sub = self.create_subscription(Float64, "idmind_motors/width", self.handle_width, 10)

        self.last_imu_time = self.get_clock().now()
        self.imu = Imu()
        self.imu.orientation.w = 1.0
        self.imu_sub = self.create_subscription(Imu, imu_topic, self.handle_imu, 10)

        # Odometry
        self.last_odom = Odometry()
        self.last_odom.header.frame_id = "odom"
        self.last_odom.header.stamp = self.get_clock().now().to_msg()
        self.last_odom.child_frame_id = "base_link"
        self.last_odom.pose.pose.orientation.w = 1.0

        # Publishers
        # Publish odometry and broadcast odometry
        self.odom_broadcast = TransformBroadcaster(self)
        self.odometry_pub = self.create_publisher(Odometry, "idmind_navigation/odometry", 10)

        # Services
        self.odometry_restart_flag = False        
        self.reset_srv = self.create_service(Trigger, "idmind_navigation/reset_odometry", self.reset_odometry_callback)
        self.ready = True
        self.ready_srv = self.create_service(Trigger, "idmind_odometry/ready", self.report_ready)
        
        self.log("Node initiated", 3)

        # Timer
        timer_period = 1.0 / self.control_freq
        self.timer = self.create_timer(timer_period, self.publish_odometry)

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

    def handle_encoders(self, msg):
        """ Callback to register the encoders values """
        current_time = self.get_clock().now()
        
        if not self.encoders_initialized:
            self.last_encoders = msg
            self.last_encoder_time = current_time
            self.encoders_initialized = True
            return
            
        dt = (current_time.nanoseconds - self.last_encoder_time.nanoseconds) / 1e9
        
        if dt > 0:
            ddist = [0]*6
            vw = [0]*6
            for idx in range(0, 6):
                dticks = msg.encoders[idx] - self.last_encoders.encoders[idx]
                dalpha = 2 * pi * dticks / self.total_ticks
                ddist[idx] = dalpha * self.wheel_radius
                # Zero veloocity fix : Invert the right wheels (1, 3, 5)
                vw[idx] = (-1 if idx in [1, 3, 5] else 1) * ddist[idx] / dt

            v_left_median = statistics.median([vw[0], vw[2], vw[4]])
            v_right_median = statistics.median([vw[1], vw[3], vw[5]])
            self.current_vx = (v_left_median + v_right_median) / 2.0

            if not self.use_imu:
                # Calcul the average of distances traveled to ignore the deflated wheel
                dleft = statistics.median([ddist[0], ddist[2], ddist[4]])
                dright = statistics.median([-ddist[1], -ddist[3], -ddist[5]])
                effective_base_width = self.base_width * 1.35 
                # Differential drive formula to find the angle
                dth_wheels = (dright - dleft) / effective_base_width
                self.th += dth_wheels

            # Final update of X and Y position
            self.x += self.current_vx * cos(self.th) * dt
            self.y += self.current_vx * sin(self.th) * dt
            
        self.last_encoders = msg
        self.last_encoder_time = current_time

    def handle_imu(self, msg):
        """ Callback to save latest Imu reading and auto-calibrate """
        if not self.use_imu:
            return

        current_time = self.get_clock().now()
        raw_gyro_z = msg.angular_velocity.z

        # Auto-Calibration
        if not self.imu_calibrated:
            self.imu_calibration_samples.append(raw_gyro_z)
            if len(self.imu_calibration_samples) >= 100:
                self.bias_z = sum(self.imu_calibration_samples) / len(self.imu_calibration_samples)
                self.imu_calibrated = True
                self.log(f"CALIBRATION FINISHED. Actual Biais : {self.bias_z:.5f} rad/s", 3)
            self.last_imu_time = current_time
            return

        dt = (current_time.nanoseconds - self.last_imu_time.nanoseconds) / 1e9
        
        if dt > 0 and dt < 1.0:
            centered_gyro_z = raw_gyro_z - self.bias_z
            if abs(centered_gyro_z) < 0.05:
                centered_gyro_z = 0.0
                
            self.th += centered_gyro_z * dt
        self.last_imu_time = current_time

    def handle_width(self, msg):
        """ Callback to save current robot width """        
        self.base_width = msg.data

    def reset_odometry_callback(self, request, response):
        self.x = 0.0
        self.y = 0.0
        self.th = 0.0
        
        response.success = True
        response.message = "Odometry is reset"
        return response

    ###################
    #   MAIN METHODS  #
    ###################
    def publish_odometry(self):
        """ Method that computes and publishes robot odometry based on wheel and Imu information"""
        #if not self.encoders_initialized:
            #return

        current_time = self.get_clock().now()
        odom_msg = Odometry()
        odom_msg.header.frame_id = "odom"
        odom_msg.header.stamp = current_time.to_msg()
        odom_msg.child_frame_id = "base_link"

        odom_msg.pose.pose.position.x = self.x
        odom_msg.pose.pose.position.y = self.y

        q = quaternion_from_euler(0, 0, self.th)
        odom_msg.pose.pose.orientation.x = q[0]
        odom_msg.pose.pose.orientation.y = q[1]
        odom_msg.pose.pose.orientation.z = q[2]
        odom_msg.pose.pose.orientation.w = q[3]

        odom_msg.twist.twist.linear.x = self.current_vx

        self.odometry_pub.publish(odom_msg)

        # Broadcast TF
        transf_msg = TransformStamped()
        transf_msg.header.stamp = odom_msg.header.stamp
        transf_msg.header.frame_id = "odom"
        transf_msg.child_frame_id = "base_link"
        transf_msg.transform.translation.x = self.x
        transf_msg.transform.translation.y = self.y
        transf_msg.transform.translation.z = 0.0
        transf_msg.transform.rotation = odom_msg.pose.pose.orientation
        self.odom_broadcast.sendTransform(transf_msg)


def main(args=None):
    rclpy.init(args=args)
    o = OdometryNode()
    try:
        rclpy.spin(o)
    except KeyboardInterrupt:
        o.log("Shutdown by user", 1)
    finally:
        o.destroy_node()
        if rclpy.ok():
            rclpy.shutdown()


if __name__ == "__main__":
    main()
