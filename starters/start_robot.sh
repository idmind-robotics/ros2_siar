#! /bin/bash
echo "\n\n\n"
echo "======" $(date) "======"

# ROS2
source /opt/ros/humble/setup.bash
source /usr/share/colcon_argcomplete/hook/colcon-argcomplete.bash

export ROS_DOMAIN_ID=3
export ROS_LOCALHOST_ONLY=0
export RMW_IMPLEMENATION=rmw_fastrtps_cpp

# colcon build
source $HOME/.bashrc
source $HOME/ros2_siar/install/setup.bash

# Check for network connection
bash $HOME/ros2_siar/starters/connection_ready.sh

# Start SIAR 
ros2 launch idmind_robot start_teleop.launch.py
