import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument, IncludeLaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node

def generate_launch_description():
    siar_nav_dir = get_package_share_directory('idmind_navigation')
    map_yaml_file = os.path.join(siar_nav_dir, 'maps', 'corridor_map.yaml')
    mask_yaml_file = os.path.join(siar_nav_dir, 'maps', 'keepout_mask.yaml')
    nav2_params_file = os.path.join(siar_nav_dir, 'config', 'nav2_params.yaml')
    twist_mux_params_file = os.path.join(siar_nav_dir, 'config', 'twist_mux_topics.yaml')
    nav2_bringup_dir = get_package_share_directory('nav2_bringup')
    
    map_arg = DeclareLaunchArgument('map', default_value=map_yaml_file)
    params_arg = DeclareLaunchArgument('params_file', default_value=nav2_params_file)

    mask_server = Node(
        package='nav2_map_server',
        executable='map_server',
        name='filter_mask_server',
        output='screen',
        emulate_tty=True,
        parameters=[{'yaml_filename': mask_yaml_file, 'use_sim_time': False}],
        remappings=[('map', '/filter_mask')]
    )

    costmap_filter_info_server = Node(
        package='nav2_map_server',
        executable='costmap_filter_info_server',
        name='costmap_filter_info_server',
        output='screen',
        emulate_tty=True,
        parameters=[
            {'type': 0}, 
            {'filter_info_topic': '/costmap_filter_info'},
            {'mask_topic': '/filter_mask'}, 
            {'base': 0.0},
            {'multiplier': 1.0},
            {'use_sim_time': False} 
        ]
    )

    lifecycle_manager_filters = Node(
        package='nav2_lifecycle_manager',
        executable='lifecycle_manager',
        name='lifecycle_manager_filters',
        output='screen',
        parameters=[
            {'use_sim_time': False},
            {'autostart': True},
            {'node_names': ['filter_mask_server', 'costmap_filter_info_server']}
        ]
    )

    twist_mux_node = Node(
        package='twist_mux',
        executable='twist_mux',
        output='screen',
        parameters=[twist_mux_params_file, {'use_sim_time': False}],
        remappings=[('cmd_vel_out', '/robot_cmd_vel')]
    )

    nav2_bringup_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(os.path.join(nav2_bringup_dir, 'launch', 'bringup_launch.py')),
        launch_arguments={
            'map': LaunchConfiguration('map'),
            'use_sim_time': 'false', 
            'params_file': LaunchConfiguration('params_file'),
            'autostart': 'true'
        }.items()
    )

    return LaunchDescription([
        map_arg,
        params_arg,
        twist_mux_node,
        mask_server,
        costmap_filter_info_server,
        lifecycle_manager_filters,
        nav2_bringup_launch
    ])
