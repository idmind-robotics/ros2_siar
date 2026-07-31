from launch import LaunchDescription
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration
from launch_ros.actions import Node

def generate_launch_description():
    imu_topic_arg = DeclareLaunchArgument(
        'imu_topic', default_value='imu/data',
        description='Topic for IMU data'
    )
    
    use_imu_arg = DeclareLaunchArgument(
        'use_imu', default_value='true',
        description='Flag to use IMU'
    )

    odometry_node = Node(
        package='idmind_navigation',
        executable='odometry.py',
        name='idmind_odometry',
        output='screen',
        parameters=[{
            'imu_topic': LaunchConfiguration('imu_topic'),
            'use_imu': LaunchConfiguration('use_imu')
        }]
    )

    navigation_node = Node(
        package='idmind_navigation',
        executable='navigation.py',
        name='idmind_navigation',
        output='screen',
    )

    camera_overlay_node = Node(
        package='idmind_navigation',
        executable='camera_overlay.py',
        name='camera_overlay_node',
        output='screen'
    )

    return LaunchDescription([
        imu_topic_arg,
        use_imu_arg,
        odometry_node,
        navigation_node,
        camera_overlay_node
    ])