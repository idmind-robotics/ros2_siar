#!/usr/bin/env python3

import os
from pathlib import Path

from launch import LaunchDescription
from launch.substitutions import LaunchConfiguration, EnvironmentVariable
from launch.actions import DeclareLaunchArgument, LogInfo, GroupAction, IncludeLaunchDescription, AppendEnvironmentVariable
from launch.launch_description_sources import PythonLaunchDescriptionSource

from launch_ros.actions import Node, PushRosNamespace

from ament_index_python.packages import get_package_share_directory

def generate_launch_description():
    # Start LaunchDescription
    ld = LaunchDescription()
    gzb_pkg_share = get_package_share_directory("idmind_gazebo")
    
    #######################
    #     PARAMETERS      #
    #######################    
    # Robot name
    default_robot_name = "tagu"
    robot_name = DeclareLaunchArgument(name="robot_name", default_value=default_robot_name, 
                                            description="Name of this robot, used for namespacing")
    ld.add_action(robot_name)
            
    # Robot description topic
    default_topic = "/tagu/robot_description"
    desciption_topic = DeclareLaunchArgument(name="robot_description_topic", default_value=default_topic, 
                                            description="Topic with the robot description")
    ld.add_action(desciption_topic)

    default_camera_name = "front_camera"
    camera_name = DeclareLaunchArgument(name="camera_name", default_value=default_camera_name, 
                                            description="Name of camera used in simulation")
    ld.add_action(camera_name)

    # World name
    # default_world_path = os.path.join(pkg_share, "worlds", "turtlebot3_tc_office.world")
    default_world_path = os.path.join(gzb_pkg_share, "worlds", "aveleda_simul.sdf")
    world_path = DeclareLaunchArgument(name="world_path", default_value=default_world_path,
                                            description="Name of the World file to be used.")
    ld.add_action(world_path)

   # Spawn the Robot #
    declare_spawn_x = DeclareLaunchArgument("start_x", default_value="0.0",
                                            description="Model Spawn X Axis Value")
    declare_spawn_y = DeclareLaunchArgument("start_y", default_value="0.0",
                                            description="Model Spawn Y Axis Value")
    declare_spawn_z = DeclareLaunchArgument("start_z", default_value="0.15",
                                            description="Model Spawn Z Axis Value")
    declare_spawn_yaw = DeclareLaunchArgument("start_yaw", default_value="0.0",
                                              description="Model Spawn Yaw Value, in radians")
    ld.add_action(declare_spawn_x)
    ld.add_action(declare_spawn_y)
    ld.add_action(declare_spawn_z)
    ld.add_action(declare_spawn_yaw)

    ##############################
    #     START GAZEBO WORLD     #
    ##############################
    # Declare GazeboSim Launch #
    curr_path = get_package_share_directory("idmind_gazebo").split('/')
    for idx, folder in enumerate(curr_path):
        if folder == "install":
            break
    src_path = os.path.join("/", *curr_path[0:idx], "src")
    # print(src_path)
    set_env_vars_resources = AppendEnvironmentVariable(
        'GZ_SIM_RESOURCE_PATH',
        src_path,
    )
    ld.add_action(set_env_vars_resources)
    
    set_env_vars_models = AppendEnvironmentVariable(
        'GZ_SIM_RESOURCE_PATH',
        os.path.join(gzb_pkg_share, 'models'))
    ld.add_action(set_env_vars_models)
    
    idmind_boards_pkg = get_package_share_directory("idmind_boards_simul")
    
    set_env_vars_plugins = AppendEnvironmentVariable(
        'GZ_SIM_SYSTEM_PLUGIN_PATH',
        os.path.join(Path(idmind_boards_pkg).resolve().parents[1], 'lib'))
    ld.add_action(set_env_vars_plugins)

    gzsim_pkg = get_package_share_directory("ros_gz_sim")
    gz_sim = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(
            os.path.join(gzsim_pkg, "launch", "gz_sim.launch.py")),
            launch_arguments={
                "use_sim_time": "True",
                "gz_args": ["-r ", LaunchConfiguration('world_path')],
                # "gz_args": ["-r -v 4 ", LaunchConfiguration('world_path')], 
            }.items()
    )
    ld.add_action(gz_sim)

    #######################
    #     ROBOT SPAWN     #
    #######################
    gz_spawn_robot = Node(
        package="ros_gz_sim",
        executable="create",
        name=["spawn_", LaunchConfiguration("robot_name")],
        arguments=[
            "-name", LaunchConfiguration("robot_name"),
            "-allow_renaming", "true",
            "-topic", LaunchConfiguration("robot_description_topic"),
            "-x", LaunchConfiguration("start_x"),
            "-y", LaunchConfiguration("start_y"),
            "-z", LaunchConfiguration("start_z"),
            "-Y", LaunchConfiguration("start_yaw"),
        ],
        output="screen",
    )
    
    ###############################
    #     Start ROS GZ Bridge     #
    ###############################
    ign_bridge = Node(
        package="ros_gz_bridge",
        executable="parameter_bridge",
        name="ign_bridge",
        arguments=[
            "/clock" + "@rosgraph_msgs/msg/Clock" + "[ignition.msgs.Clock",
            "/tf" + "@tf2_msgs/msg/TFMessage" + "[ignition.msgs.Pose_V",
            # ["/", LaunchConfiguration("robot_name"), "/joint_states"            + "@sensor_msgs/msg/JointState" + "[ignition.msgs.Model"],
            # ["/", LaunchConfiguration("robot_name"), "/front_laser_scan"        + "@sensor_msgs/msg/LaserScan" + "[ignition.msgs.LaserScan"],
            # ["/", LaunchConfiguration("robot_name"), "/back_laser_scan"         + "@sensor_msgs/msg/LaserScan" + "[ignition.msgs.LaserScan"],
            ["/", LaunchConfiguration("robot_name"), "/imu_node/imu"            + "@sensor_msgs/msg/Imu" + "[ignition.msgs.IMU"],

            # # Sensors node battery States
            ['/model/', LaunchConfiguration("robot_name"), '/battery/electronic_battery/state'  + '@sensor_msgs/msg/BatteryState' + '[ignition.msgs.BatteryState'],
            ['/model/', LaunchConfiguration("robot_name"), '/battery/motor_battery/state'       + '@sensor_msgs/msg/BatteryState' + '[ignition.msgs.BatteryState'],
            ['/', LaunchConfiguration("robot_name"), '/sensors_simul/charging'                  + '@std_msgs/msg/Bool'+ '[ignition.msgs.Boolean'],
            
            # # Sensors node Bumpers
            # ['/',LaunchConfiguration("robot_name"), '/sensors_simul/front_bumper'     + '@std_msgs/msg/Bool' + '[ignition.msgs.Boolean'],
            # ['/',LaunchConfiguration("robot_name"), '/sensors_simul/back_bumper'      + '@std_msgs/msg/Bool' + '[ignition.msgs.Boolean'],
            # ['/',LaunchConfiguration("robot_name"), '/sensors_simul/left_bumper'      + '@std_msgs/msg/Bool' + '[ignition.msgs.Boolean'],
            # ['/',LaunchConfiguration("robot_name"), '/sensors_simul/right_bumper'     + '@std_msgs/msg/Bool' + '[ignition.msgs.Boolean'],

            # # Safety node Bumpers
            # ['/',LaunchConfiguration("robot_name"), '/safety_simul/front_bumper'     + '@std_msgs/msg/Bool' + '[ignition.msgs.Boolean'],
            # ['/',LaunchConfiguration("robot_name"), '/safety_simul/back_bumper'      + '@std_msgs/msg/Bool' + '[ignition.msgs.Boolean'],
            # ['/',LaunchConfiguration("robot_name"), '/safety_simul/left_bumper'      + '@std_msgs/msg/Bool' + '[ignition.msgs.Boolean'],
            # ['/',LaunchConfiguration("robot_name"), '/safety_simul/right_bumper'     + '@std_msgs/msg/Bool' + '[ignition.msgs.Boolean'],

            # CAMERA T265 (rectilinear from Gazebo; fisheye_warp republishes as .../image_raw)
            ["/", LaunchConfiguration("robot_name"), "/", LaunchConfiguration("camera_name"), "/fisheye1/camera_info_rect"  + "@sensor_msgs/msg/CameraInfo" + "[ignition.msgs.CameraInfo"],
            ["/", LaunchConfiguration("robot_name"), "/", LaunchConfiguration("camera_name"), "/fisheye1/image_rect"        + "@sensor_msgs/msg/Image" + "[ignition.msgs.Image"],
            ["/", LaunchConfiguration("robot_name"), "/", LaunchConfiguration("camera_name"), "/fisheye2/camera_info_rect"  + "@sensor_msgs/msg/CameraInfo" + "[ignition.msgs.CameraInfo"],
            ["/", LaunchConfiguration("robot_name"), "/", LaunchConfiguration("camera_name"), "/fisheye2/image_rect"        + "@sensor_msgs/msg/Image" + "[ignition.msgs.Image"],
            ["/", LaunchConfiguration("robot_name"), "/", LaunchConfiguration("camera_name"), "/imu"                        + "@sensor_msgs/msg/Imu" + "[ignition.msgs.IMU"],
            ["/", LaunchConfiguration("robot_name"), "/", LaunchConfiguration("camera_name"), "/odom/sample"                + "@nav_msgs/msg/Odometry" + "[ignition.msgs.Odometry"],

            # RS16 lidar point cloud
            ["/", LaunchConfiguration("robot_name"), "/rs16_lidar_scan"            + "@sensor_msgs/msg/LaserScan" + "[ignition.msgs.LaserScan"],
            ["/", LaunchConfiguration("robot_name"), "/rs16_lidar_scan/points"     + "@sensor_msgs/msg/PointCloud2" + "[ignition.msgs.PointCloudPacked"],

            # Radar point cloud (simulated as gpu_lidar — see idmind_gazebo/xacros/radar.xacro)
            ["/", LaunchConfiguration("robot_name"), "/radar_scan"            + "@sensor_msgs/msg/LaserScan" + "[ignition.msgs.LaserScan"],
            ["/", LaunchConfiguration("robot_name"), "/radar_scan/points"     + "@sensor_msgs/msg/PointCloud2" + "[ignition.msgs.PointCloudPacked"],

            # RTK GPS (Holybro H-RTK Unicore UM982) — position + heading, matching the
            # real receiver's two driver topics. See idmind_gazebo/xacros/gps.xacro.
            ["/", LaunchConfiguration("robot_name"), "/gps/fix"             + "@sensor_msgs/msg/NavSatFix" + "[ignition.msgs.NavSat"],
            ["/", LaunchConfiguration("robot_name"), "/gps/imu"             + "@sensor_msgs/msg/Imu" + "[ignition.msgs.IMU"],
        ],
        remappings=[
            # Battery State
            (['/model/', LaunchConfiguration("robot_name"), '/battery/electronic_battery/state'], ['/', LaunchConfiguration("robot_name"), '/electronic_battery']),
            (['/model/', LaunchConfiguration("robot_name"), '/battery/motor_battery/state'], ['/', LaunchConfiguration("robot_name"), '/motor_battery']),
            # RS16 lidar — NO REMAP. There used to be one here sending the
            # flattened LaserScan to the unnamespaced /rslidar_points "to match
            # the hardware topic name". It matched the NAME but not the TYPE:
            # hardware published PointCloud2 on /rslidar_points while the sim
            # published LaserScan there, so the same topic carried two different
            # message types depending on platform, and the namespaced
            # baco/rs16_lidar_scan had zero publishers (which still shows up in
            # `ros2 topic list` as soon as anything subscribes -- that is how it
            # stayed hidden). Removed 2026-08-06; baco_lidar.yaml now publishes
            # the hardware cloud on the namespaced name instead. OUT_NAV.txt Q7.
            # RTK GPS — ros_gz cannot carry NavSatFix/Imu covariance (ignition::msgs::NavSat
            # has no covariance field, ros_gz issue #542; the SDF <imu> has no
            # orientation-noise element either), so both arrive as noiseless ground truth.
            # Bridge to _raw here; gps_simul.py (idmind_boards_simul) subscribes these,
            # injects realistic covariance and republishes on the hardware topic names
            # (gps/fix, gps/imu). See GPS_PLAN.txt sec. 3.
            (["/", LaunchConfiguration("robot_name"), "/gps/fix"], ["/", LaunchConfiguration("robot_name"), "/gps/fix_raw"]),
            (["/", LaunchConfiguration("robot_name"), "/gps/imu"], ["/", LaunchConfiguration("robot_name"), "/gps/imu_raw"]),
        ],
        output="screen",
    )    

    # Warps the rectilinear sim camera images into a fisheye projection
    # (Gazebo Fortress has no wide-angle camera sensor)
    # fisheye_warp = Node(
    #     package="idmind_boards_simul",
    #     executable="fisheye_warp.py",
    #     name="fisheye_warp",
    #     parameters=[{"use_sim_time": True, "camera_name": "front_camera"}],
    #     output="screen",
    # )

    # Estimates per-point range-rate (Doppler proxy) from consecutive radar scans
    # (Ignition's gpu_lidar sensor has no native Doppler/velocity output)
    # radar_doppler_simul = Node(
    #     package="idmind_boards_simul",
    #     executable="radar_doppler_simul.py",
    #     name="radar_doppler_simul",
    #     parameters=[{"use_sim_time": True}],
    #     output="screen",
    # )

    spawn_group = GroupAction(actions=[
        PushRosNamespace(LaunchConfiguration('robot_name')),
        LogInfo(msg=["Spawning ", LaunchConfiguration('robot_name'), " robot into Gazebo."]),
        gz_spawn_robot,
        ign_bridge,
        # fisheye_warp,
        # radar_doppler_simul,
        ]
    )
    ld.add_action(spawn_group)

    joint_state_broadcaster_spawner = Node(
        package='controller_manager',
        executable='spawner',
        arguments=['joint_state_broadcaster',
                   '--controller-manager', '/baco/controller_manager',
                   '--controller-manager-timeout', '30'],
        output='screen',
    )
    ld.add_action(joint_state_broadcaster_spawner)

    diff_drive_spawner = Node(
        package='controller_manager',
        executable='spawner',
        arguments=['diff_drive_controller',
                   '--controller-manager', '/baco/controller_manager',
                   '--controller-manager-timeout', '30'],
        output='screen',
    )
    ld.add_action(diff_drive_spawner)

    return ld
