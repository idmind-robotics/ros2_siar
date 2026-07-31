# idmind_navigation

This package contains odometry and navigation nodes

## Requirements
- idmind_messages

## Usage
- Launch idmind_navigation.launch. It will start both odometry and navigation nodes.

## Topics
### Odometry node
- Parameters
    - use_imu - (default: True) Flag to use the IMU readings
    - imu_topic - (default: 'imu') topic where imu readings are published
- Subscribes to:
    - idmind_motors/encoders (idmind_messages/Encoders) - accumulated encoder ticks
    - idmind_motors/joint_states (sensor_msgs/JointState) - wheels JointState information
    - idmind_motors/width (std_msgs/Float64) - distance between right and left wheels
- Publishes to:
    - idmind_navigation/odometry (nav_msgs/Odometry)
- Provides:
    - idmind_navigation/reset_odometry (std_srvs/Trigger) - Resets the odometry
    - idmind_odometry/ready (std_srvs/Trigger) - Used to flag if the node is ready or node
### Navigation node
- Parameters:
    - idmind_motors/wheel_radius
    - idmind_motors/max_vel
    - idmind_motors/max_linear_acc
    - idmind_motors/max_angular_acc
- Subscribes to 
    - idmind_motors/width (std_msgs/Float64) - distance between right and left wheels
    - idmind_navigation/cmd_vel (geometry_msgs/Twist)
- Publishes to 
    - idmind_motors/velocities (idmind_messages/Velocities) - individual wheel velocities
- Provides:
    - idmind_navigation/ready (std_srvs/Trigger) - Used to flag if the node is ready or node

## Contacts
- Carlos Neves - cneves@idmind.pt
- Henrique Póvoa - hpovoa@idmind.pt