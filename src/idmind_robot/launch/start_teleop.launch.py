#!/usr/bin/env python3

import os
import json

from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription, LogInfo, GroupAction, ExecuteProcess, RegisterEventHandler
from launch.substitutions import LaunchConfiguration, Command, PathJoinSubstitution, PythonExpression
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.conditions import IfCondition, LaunchConfigurationEquals, LaunchConfigurationNotEquals
from launch.event_handlers import (OnExecutionComplete, OnProcessExit, OnProcessIO, OnProcessStart, OnShutdown)

from launch_ros.actions import Node, PushRosNamespace
from launch_ros.parameter_descriptions import ParameterValue
from launch_xml.launch_description_sources import XMLLaunchDescriptionSource

from ament_index_python.packages import get_package_share_directory

from pathlib import Path

def generate_launch_description():    
    ld = LaunchDescription()
    main_pkg_share = get_package_share_directory('idmind_robot')
    
    #######################
    #     PARAMETERS      #
    #######################    
    # Robot name
    default_robot_name = "siar"
    robot_name = DeclareLaunchArgument(name="robot_name", default_value=default_robot_name, 
                                            description="Name of this robot, used for namespacing")    
    ld.add_action(robot_name)

    # Is this simulation?
    simulation = DeclareLaunchArgument(name="simulation", default_value="False",
                                            description="If running a simulation, set to True")
    ld.add_action(simulation)

    # Teleop ConfigFile
    default_teleop_file = main_pkg_share+"/config/siar_twist_teleop.yaml"
    teleop_config_file = DeclareLaunchArgument(name="teleop_config_file", default_value=default_teleop_file, description="Teleop Configuration file")
    ld.add_action(teleop_config_file)

    ##########################
    #     HARDWARE NODES     #
    ##########################
    hardware_nodes = []
    motors_node = Node(
        package='idmind_motors',
        executable='motors_node',
        name='idmind_motors',
        output='screen',
        remappings=[
            ('idmind_motors/joint_states', '/joint_states')
        ]
    )
    hardware_nodes.append(motors_node)

    sensors_node = Node(
        package='idmind_sensors',
        executable='sensors_node',
        name='idmind_sensors',
        output='screen'
    )
    hardware_nodes.append(sensors_node)

    hardware_nodes_group = GroupAction(actions=[
        PushRosNamespace(LaunchConfiguration('robot_name')), 
        LogInfo(msg=["Starting Robot ", LaunchConfiguration('robot_name'), " hardware nodes."]),
        ]+hardware_nodes,
        condition=LaunchConfigurationNotEquals('simulation', "True"),
    )
    ld.add_action(hardware_nodes_group)

    ########################
    #   CONTROLLER NODES   #
    ########################
    controller_nodes = []

    joy_node = Node(
        package='joy',
        executable='joy_node',
        respawn=True,
        respawn_delay=2,
        emulate_tty=True,
        name='joy_node',
        parameters=[{ 
            'use_sim_time': LaunchConfiguration("simulation"),                    
                   }]
        )        
    controller_nodes.append(joy_node)

    teleop_node = Node(
        package='teleop_twist_joy',
        executable='teleop_node',
        emulate_tty=True,
        name='idmind_teleop',
        parameters=[
            LaunchConfiguration('teleop_config_file'),
            {'use_sim_time': LaunchConfiguration("simulation"),}
            ],
        remappings = [("cmd_vel", "idmind_motors/set_velocities")]
        )
    controller_nodes.append(teleop_node)

    controller_nodes_group = GroupAction(actions=[
        PushRosNamespace(LaunchConfiguration('robot_name')), 
        LogInfo(msg=["Starting Robot ", LaunchConfiguration('robot_name'), " controller nodes."]),
        ]+controller_nodes,
    )
    ld.add_action(controller_nodes_group)

    return ld
