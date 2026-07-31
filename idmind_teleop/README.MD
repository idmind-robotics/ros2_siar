# idmind_teleop

This package will transform joystick/controller commands into velocity commands. 

## Requirements
- joy_node package: http://wiki.ros.org/joy
- Tested with Logitech Wireless Gamepad F710
- udev rule that places joystick device in /dev/idmind_joystick

## Usage
- Launch idmind_teleop.launch
- Press START to enable motor commands and BACK to disable them
- Use Left Joystick for linear velocity and Right Joystick for Angular Velocity
- Removed capability to control robot width
    
## Topics
- Subscribes to /ns/joy (sensor_msgs/Joy)
- Publishes to /ns/idmind_navigation/cmd_vel (geometry_messages/Twist)

## Parameters
- /ns/kinematics
- /ns/max_vel
- /ns/max_rot

## Contacts
Carlos Neves - cneves@idmind.pt
Henrique Póvoa - hpovoa@idmind.pt