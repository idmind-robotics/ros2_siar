#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from rclpy.duration import Duration
from rclpy.executors import MultiThreadedExecutor
from rclpy.callback_groups import ReentrantCallbackGroup
from rcl_interfaces.msg import ParameterDescriptor, SetParametersResult

import numpy as np
from .motors_driver import Motors
from std_msgs.msg import Float64, Bool
from sensor_msgs.msg import JointState
from idmind_msgs.msg import Log, Velocities, Encoders
from idmind_msgs.srv import SetCenter
from std_srvs.srv import Trigger, SetBool
from geometry_msgs.msg import Twist
from tf2_ros import TransformBroadcaster
from nav_msgs.msg import Odometry
from squaternion import Quaternion

VERBOSE = 7
LOGS = 7
MAX_TRIES = 10


class MotorNode(Node):
    """
    Node responsible for interface between ROS and motors drivers.
    """
    def __init__(self):
        super().__init__('idmind_motors')
        self.ready = False
        self.main_cb_group  = ReentrantCallbackGroup()
        self.create_service(Trigger, "idmind_motors/ready", self.report_ready)        

        #########
        #  ROS  #
        #########
        # General node Parameters
        self.control_freq = self.declare_parameter("control_freq", 10.0, ParameterDescriptor(description="Frequency of the main loop")).get_parameter_value().double_value
        self.tf_broadcast = self.declare_parameter("tf_broadcast", True, ParameterDescriptor(description="Enable/Disable TF Broadcast")).get_parameter_value().bool_value
        self.visualize = self.declare_parameter("visualize", False, ParameterDescriptor(description="Terminal visualization of wheel velocities.")).get_parameter_value().bool_value

        # ROS Parameters
        self.fixed_frame = self.declare_parameter("fixed_frame", "odom", ParameterDescriptor(description="Fixed frame for odometry")).get_parameter_value().string_value
        self.robot_frame = self.declare_parameter("robot_frame", "base_link", ParameterDescriptor(description="Robot frame")).get_parameter_value().string_value
        self.tf_prefix = self.declare_parameter("tf_prefix", "", ParameterDescriptor(description="Prefix for tf publishing")).get_parameter_value().string_value

        # Kinematics Parameters
        self.max_vel = self.declare_parameter("max_vel", 1.0, ParameterDescriptor(description="Maximum linear velocity")).get_parameter_value().double_value
        self.max_rot = self.declare_parameter("max_rot", 1.0, ParameterDescriptor(description="Maximum angular velocity")).get_parameter_value().double_value
        self.max_acc = self.declare_parameter("max_acc", 1.0, ParameterDescriptor(description="Maximum linear acceleration")).get_parameter_value().double_value
        self.max_rot_acc = self.declare_parameter("max_rot_acc", 1.0, ParameterDescriptor(description="Maximum angular acceleration")).get_parameter_value().double_value
        self.wheel_radius = self.declare_parameter("wheel_radius", 0.125, ParameterDescriptor(description="Wheels Radius")).get_parameter_value().double_value
        self.base_width = self.declare_parameter("base_width",0.53, ParameterDescriptor(description="Y Distance between left/right wheels.")).get_parameter_value().double_value
        self.axis_dist = self.declare_parameter("axis_dist", 0.3, ParameterDescriptor(description="X Distance between axis")).get_parameter_value().double_value
        
        # Drivers parameters
        self.ticks = self.declare_parameter("ticks", 36750, ParameterDescriptor(description="Ticks for a complete wheel turn")).get_parameter_value().integer_value
        self.meter_tick = self.declare_parameter("meter_tick", 1. / 190000, ParameterDescriptor(description="Meters per tick")).get_parameter_value().double_value
        self.add_on_set_parameters_callback(self.update_parameters)        
        
        self.board = None
        self.fails = 0

        #########
        #  ROS  #
        #########
        # Init
        self.robot_odometry_restart_flag = True
        self.robot_odometry = None
        self.x = 0.0
        self.y = 0.0
        self.th = 0.0
        self.vx = 0.0
        self.vy = 0.0
        self.vth = 0.0
        
        if self.tf_broadcast:
            self.odom_broadcast = TransformBroadcaster(self)

        
        # Variables 
        self.last_encoders = [0]*6
        self.last_encoders_time = self.get_clock().now()
        self.velocities = [0.]*6
        self.new_center = False
        self.center_goal = 0.0
        self.new_hardstop = False
        self.hardstop = False
        self.new_fan = False
        self.fan = False

        # Subscribers
        self.twist = Twist()
        self.last_twist = Twist()
        self.last_twist_time = self.get_clock().now()
        self.create_subscription(Twist, "idmind_motors/set_velocities", self.handle_velocities, 10)

        # Publishers
        # TODO: Publish in Joint State Publisher
        self.encoders_pub = self.create_publisher(Encoders, "idmind_motors/encoders", 10)
        self.joint_pub = self.create_publisher(JointState, "idmind_motors/joint_states", 10)
        self.center_pub = self.create_publisher(Float64, "idmind_motors/center", 10)
        self.width_pub = self.create_publisher(Float64, "idmind_motors/width", 10)
        # self.linear_pot_pub = self.create_publisher(Float64, "idmind_motors/linear_potentiometer", 10)
        self.hardstop_pub = self.create_publisher(Bool, "idmind_motors/hardstop", 10)
        self.fan_pub = self.create_publisher(Bool, "idmind_motors/fan_control", 10)
        
        # Services
        # self.create_service(SetCenter, "idmind_motors/set_center", self.handle_center)        
        self.reset_odometry_srv = self.create_service(Trigger, "idmind_motors/reset_odometry", self.reset_odometry_callback)        
        self.create_service(Trigger, "idmind_motors/set_hardstop", self.handle_hardstop)
        self.create_service(SetBool, "idmind_motors/set_fan", self.handle_fan)

        if not self.connect():
            self.get_logger().error("Failed to connect to board")
            raise Exception("Failed to connect to board")
        else:
            self.ready = True
            self.get_logger().info("Node initiated")

        self.in_loop = False
        self.timer = self.create_timer(1.0/self.control_freq, self.control_loop)

    #########################
    #  AUXILIARY FUNCTIONS  #
    #########################
    def getDt(self, start, stop=None):
        """ Returns the time interval, in seconds, between start and stop. If stop is None, uses the current time """
        if stop is None:
            stop = self.get_clock().now().to_msg()
        ct = start.sec + (start.nanosec/1e+9)
        lt = stop.sec + (stop.nanosec/1e+9)
        dt = (lt - ct)
        return dt

    def connect(self):
        """
        Auxiliary method that handles connection to the board.
        After connection, the motor drives should be enabled and halted
        :return :
        """
        while rclpy.ok():
            try:
                self.board = Motors(verbose=5)
                self.get_clock().sleep_for(Duration(seconds=2))
                return True
            except KeyboardInterrupt:
                return False
        return True

    def reset_board(self):
        """
        Auxiliary method that handles a reset of the board.        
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
        self.get_clock().sleep_for(Duration(seconds=1))

    ###################
    #    CALLBACKS    #
    ###################
    def update_parameters(self, params):
        msg = "\n".join(["{} to {}".format(p.name, p.value) for p in params])
        self.get_logger().info("Changing parameters: {}" .format(msg))
        success = True
        for p in params:
            try:
                # In special cases, add handling here
                if p.name == "control_freq":
                    self.control_freq = p.value
                    self.main_timer.cancel()
                    self.main_timer = self.create_timer(1.0/self.control_freq, self.control_loop, callback_group=self.main_cb_group)
                elif hasattr(self, p.name):
                    setattr(self, p.name, p.value)
                else:
                    self.get_logger().warn("Parameter {} does not exist.".format(p.name))
                    success = False
            except Exception as err:
                success = False
                self.get_logger().error("Exception changing parameter {}: {}".format(p.name, err))
        return SetParametersResult(successful=success)
    
    def report_ready(self, _req, response):
        """ Simple Service callback to show node is ready """
        response.success = self.ready
        response.message = self.get_name()+" is " + ("ready" if self.ready else "not ready")
        return response

    def reset_odometry_callback(self, _req:Trigger.Request, resp:Trigger.Response):
        """ Service callback to reset odometry """
        self.robot_odometry_restart_flag = True
        
        resp.success = True
        resp.message = "Odometry reset"
        return resp

    def handle_velocities(self, msg):
        """
        Callback that receives and stores goal twist velocities
        :param msg:
        :return:
        """
        self.twist = msg
        self.last_twist_time = self.get_clock().now()

    def handle_center(self, req, response):
        """
        Service callback that receives and stores goal width for the wheel linear motor
        :param msg:
        :return:
        """        
        self.center_goal = max(min(req.position, 0.205), -0.205)
        self.new_center = True
        msg = "Center position is changing to {}".format(self.center_goal)
        self.get_logger().info(msg)
        response.success = True
        response.message = msg
        return response

    def handle_hardstop(self, _req, response):
        """        
        Service callback that enables hardstop
        :param msg:
        :return:
        """
        self.hardstop = True
        self.new_hardstop = True
        msg = "Hardstop has been enabled"
        self.get_logger().info(msg)
        response.success = True
        response.message = msg
        return response

    def handle_fan(self, req, response):
        """        
        Service callback that enables hardstop
        :param msg:
        :return:
        """
        self.fan = req.data
        self.new_fan = True
        msg = "Fan has been {}".format("enabled" if req.data else "disabled")
        self.get_logger().info(msg)
        response.success = True
        response.message = msg
        return response

    #########################
    #  Auxiliary functions  #
    #########################
    def smooth_velocities(self):
        """ Simple velocity smoother that allows fast deacceleration """
        new_vx = self.twist.linear.x
        new_vy = self.twist.linear.y
        new_wz = self.twist.angular.z

        last_vx = self.last_twist.linear.x
        last_vy = self.last_twist.linear.y
        last_wz = self.last_twist.angular.z

        # Accelerate slowly, deaccelerate rapidly
        max_acc_x = self.max_acc if (
            new_vx*last_vx >= 0 and abs(new_vx) - abs(last_vx) > 0) else 5*self.max_acc
        max_acc_y = self.max_acc if (
            new_vy*last_vy >= 0 and abs(new_vy) - abs(last_vy) > 0) else 5*self.max_acc
        max_acc_z = self.max_rot_acc if (
            new_wz*last_wz >= 0 and abs(new_wz) - abs(last_wz) > 0) else 5*self.max_rot_acc

        new_vx = max(min(new_vx, last_vx+max_acc_x/self.control_freq),
                     last_vx-max_acc_x/self.control_freq)
        new_vy = max(min(new_vy, last_vy+max_acc_y/self.control_freq),
                     last_vy-max_acc_y/self.control_freq)
        new_wz = max(min(new_wz, last_wz+max_acc_z/self.control_freq),
                     last_wz-max_acc_z/self.control_freq)

        # Finally, limit maximum velocities (in m/s)
        new_vx = max(min(new_vx, self.max_vel), -self.max_vel)
        new_vy = max(min(new_vy, self.max_vel), -self.max_vel)
        new_wz = max(min(new_wz, self.max_rot), -self.max_rot)
        
        new_twist = Twist()
        new_twist.linear.x = new_vx
        new_twist.linear.y = new_vy
        new_twist.angular.z = new_wz

        return new_twist
    
    def compute_velocity(self):
        """
        This method translates linear and angular velocities provided into wheel and steering commands
        :return:
        """
        try:
            #1. Compute next velocity, based on external signs and smoothing
            if self.getDt(self.last_twist_time.to_msg()) > 0.5:
                new_twist = Twist()
                self.get_logger().warn("No velocity published in the time tolerance.")
            elif self.hardstop:
                new_twist = Twist()
                self.get_logger().warn("Hardstop is enabled.")
            else:
                # Smooth the velocities. Limits will be applied at the end, for each wheel
                new_twist = self.smooth_velocities()
        
            # 2. Convert robot velocities to wheel velocities
            new_vx = new_twist.linear.x
            new_vy = 0.0
            new_wz = new_twist.angular.z
            
            # Compute speed for each wheel
            # 1 - FrontLeft
            # 2 - MiddleLeft
            # 3 - RearLeft
            # 4 - FrontRight
            # 5 - MiddleRight
            # 6 - RearRight
            v = [0.0]*6
            for idx in range(0, 6):
                # d is y distance from wheel to ICR (left wheels are closer to positive radius)
                d = (-self.base_width / 2) if (idx in [0, 2, 4]) else (self.base_width / 2)
                # s is x distance from wheel to ICR
                s = 0 if idx in [2, 3] else (self.axis_dist if idx in [0, 1] else -self.axis_dist)
                # alpha is the angle between the wheel and ICR
                alpha = np.arctan2(s, d)
                # Wheel Linear Velocity component to ensure turning
                wheel_dist = np.sqrt(np.power(d, 2) + np.power(s, 2)) / np.cos(alpha)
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
            r = max([abs(a) / self.max_vel for a in v])

            v_list = [0.0] * 6
            if r > 1:
                for idx in range(0, 6):
                    v_list[idx] = float(v[idx] / r)
            else:
                for idx in range(0, 6):
                    v_list[idx] = float(v[idx])
                
            # v_msg.velocities = v_list
            self.last_twist = new_twist
        except Exception as err:
            self.get_logger().error("Exception computing velocity: {}".format(err))
            v_list = [0.0]*6
        return v_list

    def compute_odometry(self):
        """
        This method computes odometry based on wheel velocities and publishes it to the /odom topic
        :return:
        """
        
        try:    
            # Restart odometry
            if self.robot_odometry_restart_flag:
                self.x = 0.0
                self.y = 0.0
                self.th = 0.0
                self.vx = 0.0
                self.vy = 0.0
                self.vth = 0.0
                self.robot_odometry_restart_flag = False

            curr_time = self.get_clock().now().to_msg()
            # First iteration, just create the message
            if self.robot_odometry is None:
                self.robot_odometry = Odometry()
                self.robot_odometry.header.frame_id = self.fixed_frame
                self.robot_odometry.header.stamp = curr_time
                self.robot_odometry.child_frame_id = self.robot_frame
                self.robot_odometry.pose.pose.orientation.w = 1.0
                return True
            
            # Get rad/s velocities of the motors
            v = {}
            v["middle_left"] = 0
            v["middle_right"] = 0
            dt = self.getDt(self.robot_odometry.header.stamp)

            # Use wheel velocities differences and steering to calculate odometry
            # vl = (v["front_left"] + v["middle_left"] + v["back_left"])/3
            # vr = (v["front_right"] + v["middle_right"] + v["back_right"])/3
            vl = v["middle_left"]
            vr = v["middle_right"]
            vx = (vl+vr)/2
            w_robot = (vr-vl)/self.base_width

            self.vx = vx
            self.vy = 0.0
            self.vth = w_robot
            self.th += w_robot*dt
            while abs(self.th) > np.pi:
                self.th += (-1 if self.th > np.pi else 1)*2*np.pi

            self.x += vx*np.cos(self.th)*dt          
            self.y += vx*np.sin(self.th)*dt
            
            self.robot_odometry.header.stamp = curr_time
            self.robot_odometry.pose.pose.position.x = round(self.x, 3)
            self.robot_odometry.pose.pose.position.y = round(self.y, 3)
            q = Quaternion.from_euler(0.0, 0.0, self.th, degrees=False)
            self.robot_odometry.pose.pose.orientation.x = q[1]
            self.robot_odometry.pose.pose.orientation.y = q[2]
            self.robot_odometry.pose.pose.orientation.z = q[3]
            self.robot_odometry.pose.pose.orientation.w = q[0]
            self.robot_odometry.pose.covariance = [0.0]*36
            for i in range(0, 5):
                self.robot_odometry.pose.covariance[i*6+i] = 5e-1
            self.robot_odometry.pose.covariance[-1] = 10e-1
            self.robot_odometry.twist.twist.linear.x = round(self.vx, 3)
            self.robot_odometry.twist.twist.linear.y = round(self.vy, 3)
            self.robot_odometry.twist.twist.angular.z = round(self.vth, 3)
            self.robot_odometry.twist.covariance = [0.0]*36
            for i in range(0, 5):
                self.robot_odometry.twist.covariance[i*6+i] = 1e-1
            self.robot_odometry.twist.covariance[-1] = 5e-1
            
            return True
        except Exception as err:
            self.get_logger().error("Exception computing odometry: {}".format(err))
            return True        
        
    ####################
    #  Loop Functions  #
    ####################
    def update_data(self):
        """
        Method to be called at every loop, to update board info
        - Velocity Motor Ticks
        - Linear Motor Position
        - Linear Motor Potentiometer
        - Hardstop Status
        - Fan Control
        :return:
        """

        try:
            encoders = self.board.get_velocity_motor_ticks()
            if encoders:
                # [front_left, front_right, mid_left, mid_right, back_left, back_right]
                """ for i in [1, 3, 5]:
                    encoders[i] = -encoders[i] """
                enc_msg = Encoders()
                enc_msg.encoders = encoders
                self.encoders_pub.publish(enc_msg)
            else:
                self.fails += 1
                self.get_logger().error("Error reading encoders")
        except Exception as err:
            self.fails += 1
            self.get_logger().error("Exception updating encoders {}".format(err))

        try:
            if encoders:
                msg = JointState()
                curr_time = self.get_clock().now()
                msg.header.stamp = curr_time.to_msg()
                msg.name = ['front_left', 'front_right', 'mid_left', 'mid_right', 'back_left', 'back_right']
                dt = (curr_time - self.last_encoders_time).nanoseconds / 1e9
                for idx in range(0, len(encoders)):
                    # msg.position.append(encoders[idx]*self.meter_tick/self.wheel_radius)
                    # msg.velocity.append((encoders[idx]-self.last_encoders[idx])*self.meter_tick/(self.wheel_radius*dt) if dt > 0 else 0.0)
                    msg.position.append((self.last_encoders[idx]+encoders[idx])*self.meter_tick/self.wheel_radius)
                    msg.velocity.append(encoders[idx]*self.meter_tick/(self.wheel_radius*dt) if dt > 0 else 0.0)
                msg.effort = [0.0]*6
                self.joint_pub.publish(msg)
                self.last_encoders = encoders
                self.last_encoders_time = curr_time

        except Exception as err:
            self.fails += 1
            self.get_logger().error("Exception publishing to joint states: {}".format(err))

        """
        This block is disabled while the linear motor is not working
        try:
            e = self.board.get_linear_motor_position()            
            if e is not False:
                center = (e-39)/(-78/0.41)
                width = (0.32*e/40 + 0.53) if e < 40 else (-0.29*e/38 + 1.15)                
                self.center_pub.publish(Float64(data=center))                
                self.width_pub.publish(Float64(data=width))
            else:
                self.fails += 1
                self.get_logger().error("Error reading linear encoders")
        except Exception as err:
            self.fails += 1
            self.get_logger().error("Exception updating linear encoders {}".format(err))
        """
        self.center_pub.publish(Float64(data=0.05)) 
        self.width_pub.publish(Float64(data=0.76))

        try:
            e = self.board.get_hardstop_status()
            if e is not False:                                      
                self.hardstop_pub.publish(Bool(data=bool(e)))
            else:
                self.fails += 1
                self.get_logger().error("Error reading hardstop status")
        except Exception as err:
            self.fails += 1
            self.get_logger().error("Exception updating hardstop status: {}".format(err))

        try:
            e = self.board.get_fan_control()
            if e:                                      
                self.fan_pub.publish(Bool(data=bool(e)))
            else:
                self.fails += 1
                self.get_logger().error("Error reading fan status")
        except Exception as err:
            self.fails += 1
            self.get_logger().error("Exception updating fan status: {}".format(err))
        
        return True

    def send_commands(self):
        """
        Method to be called at every loop, to send commands to the board
        - Velocity Motor
        - Linear Motor Position
        - Hardstop Status
        - Fan Control
        :return:
        """
        
        # Ref is 1m/s=1671, but tops at 1100
        # Velocities in m/s per wheel
        wheel_vel = self.compute_velocity()
        for i in range(0, 6):
            wheel_vel[i] = int(max(min(wheel_vel[i] * 1671, 1100), -1100))
            if i in [1, 3, 5]:
                wheel_vel[i] = -wheel_vel[i]
        print(wheel_vel)
        self.board.set_motor_velocities_control(wheel_vel[0], wheel_vel[1],wheel_vel[2],wheel_vel[3],wheel_vel[4],wheel_vel[5])

        if self.new_center:
            # 0 -> 0.205, 78 -> -0.205
            lin_pos = int((78./2.) + self.center_goal * (-78./0.41))            
            self.new_center = not self.board.set_linear_motor_position_control(lin_pos)            

        if self.new_hardstop:
            self.new_hardstop = not self.board.set_hardstop()
        
        if self.new_fan:
            self.new_fan = not self.board.set_fan_control(self.fan)

        return True

    def shutdown(self):
        """
        Shutdown rotine. Only close the node after the steering motor and wheels have been disabled.
        :return:
        """
        try:
            self.board.close()
        except Exception as err:
            self.get_logger().error("Exception caught in shutdown: {}".format(err))
        return True

    def control_loop(self):
        """ Main method to be called periodically """
        if self.in_loop:
            return True
        else:
            self.in_loop = True
        
        if rclpy.ok():
            # If the connection drops, try to reconnect
            if self.fails > 10:
                self.reset_board()
            try:
                self.update_data()
                # self.compute_odometry()
                self.send_commands()
            except Exception as err:
                self.get_logger().error("Exception occurred: {}".format(err))

        self.in_loop = False
        
        
def main(args=None):
    rclpy.init(args=args)
    motors_node = MotorNode()

    executor = MultiThreadedExecutor(num_threads=6)
    executor.add_node(motors_node)
    try:
        executor.spin()
    except KeyboardInterrupt:
        print('\033[91m'+"Shutting down Motors Node"+'\033[0m')
    finally:
        executor.shutdown()
        motors_node.shutdown()
        motors_node.destroy_node()

    try:
        rclpy.shutdown()
    except Exception:
        pass

if __name__ == '__main__':
    main()
