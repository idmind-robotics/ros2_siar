import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch.actions import IncludeLaunchDescription
from launch.launch_description_sources import PythonLaunchDescriptionSource
from launch_ros.actions import Node

def generate_launch_description():
    teleop_dir = get_package_share_directory('idmind_teleop')
    teleop_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(os.path.join(teleop_dir, 'launch', 'teleop.launch.py'))
    )

    navigation_dir = get_package_share_directory('idmind_navigation')
    navigation_launch = IncludeLaunchDescription(
        PythonLaunchDescriptionSource(os.path.join(navigation_dir, 'launch', 'idmind_navigation.launch.py'))
    )

    pkg_siar_description = get_package_share_directory('siar_description')
    urdf_file = os.path.join(pkg_siar_description, 'urdf', 'siar.urdf')
    with open(urdf_file, 'r') as infp:
        robot_desc = infp.read()

    robot_state_publisher_node = Node(
        package='robot_state_publisher',
        executable='robot_state_publisher',
        name='robot_state_publisher',
        output='screen',
        parameters=[{'robot_description': robot_desc}]
    )

    return LaunchDescription([
        teleop_launch, 
        navigation_launch,
        robot_state_publisher_node 
    ])