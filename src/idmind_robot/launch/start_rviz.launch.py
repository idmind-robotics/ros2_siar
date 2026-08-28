#!/usr/bin/env python3
import os
from ament_index_python.packages import get_package_share_path

from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, GroupAction, LogInfo
from launch.substitutions import Command, LaunchConfiguration

from launch_ros.actions import Node, PushRosNamespace
from launch_ros.parameter_descriptions import ParameterValue
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration

def generate_launch_description():
    ld = LaunchDescription()
    pkg_share_path = get_package_share_path('idmind_robot')
    
    # Robot name
    default_robot_name = "baco"
    robot_name = DeclareLaunchArgument(name="robot_name", default_value=default_robot_name, 
                                            description="Name of this robot, used for namespacing")
    ld.add_action(robot_name)
    
    # Rviz configuration
    default_rviz_config_path = os.path.join(pkg_share_path,'config', 'baco_nav.rviz')
    rviz_arg = DeclareLaunchArgument(name='rvizconfig', default_value=str(default_rviz_config_path),
                                     description='Absolute path to rviz config file')
    ld.add_action(rviz_arg)
    
    rviz_node = Node(
        package='rviz2',
        executable='rviz2',
        name='rviz2',
        output='screen',
        parameters=[{'use_sim_time': False}],
        arguments=['-d', LaunchConfiguration('rvizconfig')],
        remappings=[
            ('/goal_pose', 'goal_pose'),
            ('/initialpose', 'initialpose'),
            ('/clicked_point', 'clicked_point'),
        ],
    )

    rviz_nodes_ns = GroupAction(
        actions=[PushRosNamespace(LaunchConfiguration('robot_name')),
                 LogInfo(msg=["Starting RViz2"]),
                 rviz_node,
        ],
    )
    ld.add_action(rviz_nodes_ns)
    
    return ld
