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
        package='joy_linux',
        executable='joy_linux_node',
        name='joy_linux_node',
        parameters=[{
            'dev': '/dev/input/js0',
            'deadzone': 0.05,
            'autorepeat_rate': 20.0,
        }],
        output='screen'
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