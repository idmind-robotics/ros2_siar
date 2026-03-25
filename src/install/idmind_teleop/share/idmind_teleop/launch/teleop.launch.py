import os
from ament_index_python.packages import get_package_share_directory
from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    # Path to the parameters file
    config_file = os.path.join(
        get_package_share_directory('idmind_teleop'),
        'cfg',
        'teleop.yaml'
    )

    joy_node = Node(
        package='joy',
        executable='joy_node',
        name='joy_node',
        parameters=[{
            'device_id': 0,
            'deadzone': 0.05,
            'autorepeat_rate': 20.0,
        }]
    )

    # custom teleop node
    teleop_node = Node(
        package='idmind_teleop',
        executable='joy_controller',
        name='idmind_teleop',
        parameters=[config_file],
        output='screen'
    )

    return LaunchDescription([
        joy_node,
        teleop_node
    ])