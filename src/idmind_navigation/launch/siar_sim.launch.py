import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import ExecuteProcess
from launch_ros.actions import Node

def generate_launch_description():
    pkg_siar_description = get_package_share_directory('siar_description')
    urdf_file = os.path.join(pkg_siar_description, 'urdf', 'siar.urdf')
    pkg_siar_navigation = get_package_share_directory('idmind_navigation')
    world_path = os.path.join(pkg_siar_navigation, 'maps', 'corridor.world')

    with open(urdf_file, 'r') as infp:
        robot_desc = infp.read()

    rsp_node = Node(
        package='robot_state_publisher',
        executable='robot_state_publisher',
        parameters=[{'robot_description': robot_desc, 'use_sim_time': True}]
    )

    gazebo = ExecuteProcess(
        cmd=['gazebo', '--verbose', '-s', 'libgazebo_ros_init.so', '-s', 'libgazebo_ros_factory.so', world_path],
        output='screen'
    )

    spawn_entity = Node(
        package='gazebo_ros',
        executable='spawn_entity.py',
        arguments=['-entity', 'siar', '-file', urdf_file],
        output='screen'
    )

    return LaunchDescription([
        rsp_node,
        gazebo,
        spawn_entity
    ])