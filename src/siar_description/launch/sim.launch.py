import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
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

    spawn_entity = Node(
        package='gazebo_ros',
        executable='spawn_entity.py',
        arguments=['-topic', 'robot_description', '-entity', 'siar'],
        output='screen'
    )

    # C'est ici qu'était l'erreur : on a enlevé "gazebo" de cette liste
    return LaunchDescription([
        robot_state_publisher_node,
        spawn_entity
    ])