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
    model_pkg_share = get_package_share_directory('baco_description')
    gzb_pkg_share = get_package_share_directory('idmind_gazebo')
    
    #######################
    #     PARAMETERS      #
    #######################    
    # Robot name
    default_robot_name = "baco"
    robot_name = DeclareLaunchArgument(name="robot_name", default_value=default_robot_name, 
                                            description="Name of this robot, used for namespacing")    
    ld.add_action(robot_name)

    # Is this simulation?
    simulation = DeclareLaunchArgument(name="simulation", default_value="False",
                                            description="If running a simulation, set to True")
    ld.add_action(simulation)

    # World name in case of simulation
    default_world_path = os.path.join(gzb_pkg_share, "worlds", "vineyard2.sdf")
    world_path = DeclareLaunchArgument(name="world_path", default_value=default_world_path, description="Name of the World file to be used.")
    ld.add_action(world_path)

    # Spawn the Robot #
    declare_spawn_x = DeclareLaunchArgument("start_x", default_value="1.1892", description="Model Spawn X Axis Value")
    declare_spawn_y = DeclareLaunchArgument("start_y", default_value="-40.7839", description="Model Spawn Y Axis Value")
    declare_spawn_z = DeclareLaunchArgument("start_z", default_value="0.15", description="Model Spawn Z Axis Value")
    declare_spawn_yaw = DeclareLaunchArgument("start_yaw", default_value="0.849218",
                                              description="Model Spawn Yaw Value, in radians (default = vineyard2.sdf row direction)")
    ld.add_action(declare_spawn_x)
    ld.add_action(declare_spawn_y)
    ld.add_action(declare_spawn_z)
    ld.add_action(declare_spawn_yaw)

    # Motors ConfigFile
    default_motors_file = main_pkg_share+"/config/baco_motors.yaml"
    motors_config_file = DeclareLaunchArgument(name="motors_config_file", default_value=default_motors_file, description="IMU Configuration file")
    ld.add_action(motors_config_file)

    # SensorsBoard ConfigFile
    default_sensors_file = main_pkg_share+"/config/baco_sensors.yaml"
    sensors_config_file = DeclareLaunchArgument(name="sensors_config_file", default_value=default_sensors_file, description="SensorsBoard Configuration file")
    ld.add_action(sensors_config_file)
    
    # IMU ConfigFile
    default_imu_file = main_pkg_share+"/config/baco_imu.yaml"
    imu_config_file = DeclareLaunchArgument(name="imu_config_file", default_value=default_imu_file, description="IMU Configuration file")
    ld.add_action(imu_config_file)

    # GPS simul (covariance + fix-quality degradation shim) ConfigFile
    default_gps_simul_file = main_pkg_share+"/config/baco_gps_simul.yaml"
    gps_simul_config_file = DeclareLaunchArgument(name="gps_simul_config_file", default_value=default_gps_simul_file, description="GPS Simul (gps_simul.py) Configuration file")
    ld.add_action(gps_simul_config_file)

    # Teleop ConfigFile
    default_teleop_file = main_pkg_share+"/config/baco_twist_teleop.yaml"
    teleop_config_file = DeclareLaunchArgument(name="teleop_config_file", default_value=default_teleop_file, description="Teleop Configuration file")
    ld.add_action(teleop_config_file)

    # TwistMux ConfigFile
    default_tmux_file = main_pkg_share+"/config/baco_twist_mux.yaml"
    twist_mux_config_file = DeclareLaunchArgument(name="twist_mux_config_file", default_value=default_tmux_file, description="TwistMux Configuration file")
    ld.add_action(twist_mux_config_file)

    # Camera ConfigFile
    default_camera_file = main_pkg_share+"/config/baco_cameras.yaml"
    camera_config_file = DeclareLaunchArgument(name="camera_config_file", default_value=default_camera_file, description="Camera Configuration file")
    ld.add_action(camera_config_file)

    # LIDAR RS16 ConfigFile
    default_lidar_file = main_pkg_share+"/config/baco_lidar.yaml"
    lidar_config_file = DeclareLaunchArgument(name="lidar_config_file", default_value=default_lidar_file, description="RS16 LIDAR Configuration file")
    ld.add_action(lidar_config_file)

    # robot_sdk health/status config. Drives the twist_mux `lidar_liveness` lock.
    default_sdk_config = os.path.join(main_pkg_share, "config", "baco_sdk_config.yaml")
    sdk_config_file = DeclareLaunchArgument(name="sdk_config_file", default_value=default_sdk_config,
                                            description="robot_sdk Status/RobotOK/RobotAPI configuration file")
    ld.add_action(sdk_config_file)

    # Remote device (e.g. networked joystick) IP, monitored by robot_remote_checker
    remote_ip = DeclareLaunchArgument(name="remote_ip", default_value="192.168.0.51",
                                       description="IP address of the remote device to monitor. Robot stays locked/stopped while this is empty or unreachable")
    ld.add_action(remote_ip)

    #####################
    #     LOAD MODEL    #
    #####################
    model_nodes = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([os.path.join(model_pkg_share, 'launch', 'robot_description.launch.py')]),
        launch_arguments={
            "start_rviz_gui": "False",
            "use_sim_time": LaunchConfiguration("simulation"),
        }.items(),
    )
    model_nodes_group = GroupAction(actions=[
        PushRosNamespace(LaunchConfiguration('robot_name')), 
        LogInfo(msg=["Starting Robot ", LaunchConfiguration('robot_name'), " model nodes."]),
        ]+[model_nodes]
    )
    ld.add_action(model_nodes_group)

    #################
    #     ROBOT     #
    #################
    # If a simulation, start the world and spawn the robot #
    robot_spawn = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([os.path.join(main_pkg_share, 'launch', 'start_simulation.launch.py')]),
        condition=LaunchConfigurationEquals('simulation', "True"),
        launch_arguments={
            # Topic namespace is already included in the launch
            "use_sim_time": LaunchConfiguration("simulation"),
            "robot_name": LaunchConfiguration("robot_name"),
            "robot_description_topic": "robot_description",
            "camera_name": "front_camera",
            "world_path": LaunchConfiguration("world_path"),
            "start_x": LaunchConfiguration("start_x"),
            "start_y": LaunchConfiguration("start_y"),
            "start_z": LaunchConfiguration("start_z"),
            "start_yaw": LaunchConfiguration("start_yaw"),
            }.items(),
    )
    ld.add_action(robot_spawn)

    hardware_mock_nodes = []
        
    motors_node_mock = Node( 
        package='idmind_baco_motors',
        executable='motors_node_simul',
        output='screen',
        name='motors_node',
        emulate_tty=True,
        remappings=[("motor_simul/cmd_vel", "diff_drive_controller/cmd_vel_unstamped"),
                    ],
        parameters=[LaunchConfiguration('motors_config_file'),
                    {"use_sim_time": LaunchConfiguration("simulation")}]
    )
    hardware_mock_nodes.append(motors_node_mock)

    sensors_node_mock = Node(
        package='idmind_boards_simul',
        executable='sensorsboard_simul.py',
        name='sensors_node',
        output='screen',
        emulate_tty=True,
        parameters=[{"use_sim_time": LaunchConfiguration("simulation")},
                    LaunchConfiguration('sensors_config_file')]
    )
    hardware_mock_nodes.append(sensors_node_mock)

    # GPS covariance shim — ros_gz cannot carry NavSatFix/Imu covariance, so
    # Gazebo is bridged to gps/fix_raw / gps/imu_raw (see
    # start_simulation.launch.py) and this node injects realistic covariance,
    # republishing on the hardware topic names gps/fix / gps/imu.
    gps_node_mock = Node(
        package='idmind_boards_simul',
        executable='gps_simul.py',
        name='gps_simul',
        output='screen',
        emulate_tty=True,
        # YAML first, then the explicit dict -- so use_sim_time from the dict wins over
        # anything (there isn't one) in gps_simul_config_file.
        parameters=[LaunchConfiguration('gps_simul_config_file'),
                    {"use_sim_time": LaunchConfiguration("simulation")}]
    )
    hardware_mock_nodes.append(gps_node_mock)

    hardware_mock_nodes_group = GroupAction(actions=[
        PushRosNamespace(LaunchConfiguration('robot_name')), 
        LogInfo(msg=["Starting Robot ", LaunchConfiguration('robot_name'), " hardware nodes."]),
        ]+hardware_mock_nodes,
        condition=LaunchConfigurationEquals('simulation', "True"),
    )
    ld.add_action(hardware_mock_nodes_group)

    ##########################
    #     HARDWARE NODES     #
    ##########################
    hardware_nodes = []
    motors_node = Node( 
        package='idmind_baco_motors',
        executable='motors_node',
        output='screen',
        name='motors_node',
        emulate_tty=True,
        parameters=[LaunchConfiguration('motors_config_file'),
                    {"use_sim_time": LaunchConfiguration("simulation")}]
    )
    hardware_nodes.append(motors_node)

    sensors_node = Node( 
        package='idmind_sensorsboard',
        executable='sensors_node',
        output='screen',
        emulate_tty=True,
        name='sensors_node',
        parameters=[LaunchConfiguration('sensors_config_file')]
        )
    hardware_nodes.append(sensors_node)
    
    camera_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([os.path.join(main_pkg_share, "launch", "start_t265.launch.py")]),
        launch_arguments={
            "camera_name": "front_camera",
            # "serial_no": "'" + os.environ.get("RS_CAMERA_SN", "045322074630").strip("'") + "'",
            # "camera_namespace": ['\\', LaunchConfiguration("robot_name")],
            # "config_file": LaunchConfiguration("camera_config_file"),
        }.items(),
    )
    hardware_nodes.append(camera_launch)

    rslidar_node = Node(
        package='rslidar_sdk',
        executable='rslidar_sdk_node',
        output='screen',
        emulate_tty=True,
        parameters=[{"config_path": LaunchConfiguration("lidar_config_file")}],
        # remappings=[("/rslidar_points", [LaunchConfiguration('robot_name'), "/rslidar_points"])],
        ros_arguments=[
            '-r', 'param_handle:__node:=rslidar_param_handle',
            '-r', 'rslidar_points_destination_0:__node:=rslidar_node',
        ],
    )
    hardware_nodes.append(rslidar_node)

    #IMU
    imu = Node(
            package='idmind_imu',
            executable='imu_brick_node_v2',
            emulate_tty=True,
            name='imu_node',
            output='screen',
            parameters=[LaunchConfiguration('imu_config_file')]
        )
    hardware_nodes.append(imu)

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
        # remappings = [("cmd_vel", "idmind_teleop/set_velocities_unfiltered")]
        remappings = [("cmd_vel", "idmind_teleop/set_velocities")]
        )
    controller_nodes.append(teleop_node)

    remote_checker_node = Node(
        package='idmind_robot',
        executable='robot_remote_checker.py',
        output='screen',
        emulate_tty=True,
        name='robot_remote_checker',
        respawn=True,
        respawn_delay=2,
        condition=LaunchConfigurationNotEquals('simulation', "True"),
        parameters=[{
            'remote_ip': LaunchConfiguration("remote_ip"),
            'use_sim_time': LaunchConfiguration("simulation"),
        }]
        )
    controller_nodes.append(remote_checker_node)

    robot_sdk_node = Node(
        package='idmind_robot',
        executable='robot_sdk.py',
        output='screen',
        emulate_tty=True,
        name='robot_sdk',
        respawn=True,
        respawn_delay=2,
        parameters=[{
            'robot_name': LaunchConfiguration("robot_name"),
            'config_file': LaunchConfiguration("sdk_config_file"),
            'control_freq': 10.0,
            'use_sim_time': LaunchConfiguration("simulation"),
        }]
        )
    controller_nodes.append(robot_sdk_node)

    twist_mux_node = Node(
        package='twist_mux',
        executable='twist_mux',
        output='screen',
        remappings=[("cmd_vel_out", "motors_node/cmd_vel")],
        parameters=[LaunchConfiguration("twist_mux_config_file"),
                    {'use_sim_time': LaunchConfiguration("simulation")}],
    )
    controller_nodes.append(twist_mux_node)

    # http://localhost:8080/stream?topic=/vodafone/D435/color/image_raw
    web_video_server_node = Node(
        package='web_video_server',
        executable='web_video_server',
        output='screen'
    )
    controller_nodes.append(web_video_server_node)

    controller_nodes_group = GroupAction(actions=[
        PushRosNamespace(LaunchConfiguration('robot_name')), 
        LogInfo(msg=["Starting Robot ", LaunchConfiguration('robot_name'), " controller nodes."]),
        ]+controller_nodes,
    )
    ld.add_action(controller_nodes_group)


    ########################
    #     FUSION NODES     #
    ########################
    fusion_nodes = []

    # Start robot localization using an Extended Kalman filter
    robot_localization = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([os.path.join(main_pkg_share, "launch", "start_ekf_odom.launch.py")]),
        launch_arguments={
            "robot_name": LaunchConfiguration('robot_name'),
            "use_sim_time": LaunchConfiguration("simulation"),
            "ekf_file_path": os.path.join(main_pkg_share, 'config', 'baco_ekf.yaml'),
        }.items(),
    )
    ld.add_action(robot_localization)

    # GPS global localization -- gated behind gps_localization:=True (default False), so
    # nothing changes for existing launches unless opted in.
    gps_localization_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([os.path.join(main_pkg_share, "launch", "start_gps_localization.launch.py")]),
        launch_arguments={
            "robot_name": LaunchConfiguration('robot_name'),
            "use_sim_time": LaunchConfiguration("simulation"),
            "ekf_world_file_path": os.path.join(main_pkg_share, 'config', 'baco_ekf_world.yaml'),
            "navsat_file_path": os.path.join(main_pkg_share, 'config', 'baco_navsat.yaml'),
        }.items(),
    )
    ld.add_action(gps_localization_launch)

    fusion_nodes_group = GroupAction(actions=[
        PushRosNamespace(LaunchConfiguration('robot_name')), 
        LogInfo(msg=["Starting Robot ", LaunchConfiguration('robot_name'), " fusion nodes."]),
        ]+fusion_nodes
    )
    ld.add_action(fusion_nodes_group)
    
    ######################
    #     NAVIGATION     #
    ######################    
    nav2_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([os.path.join(
            get_package_share_directory("idmind_navigation"), "launch", "baco_nav2.launch.py")]),
        launch_arguments={
            "robot_name": LaunchConfiguration('robot_name'),
            "use_sim_time": LaunchConfiguration("simulation"),
            "nav2_param_file": os.path.join(
                get_package_share_directory("idmind_navigation"), "config", "baco_nav2_params.yaml"),
        }.items(),
    )

    check_odom = Node(
        package='idmind_robot',
        executable='robot_condition_checker.py',
        name='check_odom',
        namespace=LaunchConfiguration('robot_name'),
        output='screen',
        parameters=[{
            'conditions': json.dumps({
                "odometry": {"publisher": "odometry/filtered", "msg_type": "nav_msgs/msg/Odometry"},
                "global_odometry": {"publisher": "odometry/global", "msg_type": "nav_msgs/msg/Odometry"},
            })
        }]
    )
    ld.add_action(check_odom)

    ld.add_action(RegisterEventHandler(
        OnProcessExit(
            target_action=check_odom,
            on_exit=[GroupAction(actions=[
                    PushRosNamespace(LaunchConfiguration('robot_name')),
                    LogInfo(msg="Starting Baco Navigation"),
                    nav2_launch,
                    ])
            ]
        )
    ))
        
    ##################
    #     WEBAPP     #
    ##################
    interface_share = get_package_share_directory("baco_interface")
    webapp_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource([os.path.join(interface_share, "launch", "baco_interface.launch.py")]),
        launch_arguments={
            "port": "9090",
            "webapp_port": "8000",
            "serve_webapp": "True",
            "use_sim_time": LaunchConfiguration("simulation"),
        }.items(),
    )

    check_nav_active = Node(
        package='idmind_robot',
        executable='robot_condition_checker.py',
        name='check_nav_active',
        namespace=LaunchConfiguration('robot_name'),
        output='screen',
        parameters=[{
            'conditions': json.dumps({
                "nav_check": {"service": "lifecycle_manager_navigation/is_active", "msg_type": "std_srvs/srv/Trigger"},
            })
        }]
    )
    ld.add_action(check_nav_active)

    ld.add_action(RegisterEventHandler(
        OnProcessExit(
            target_action=check_nav_active,
            on_exit=[GroupAction(actions=[
                    PushRosNamespace(LaunchConfiguration('robot_name')),
                    LogInfo(msg="Starting Baco WebApp"),
                    webapp_launch,
                    ])
            ]
        )
    ))


    return ld
