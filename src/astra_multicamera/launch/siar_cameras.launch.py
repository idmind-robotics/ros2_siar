import os
from launch import LaunchDescription
from launch_ros.actions import Node
from launch.actions import TimerAction

def generate_launch_description():
    """
    We consider that we ale looking forward and facing the rear cameras, 
    so we have the rear cameras filming us and we are looking at the rear cameras, 
    so my right is the same right as the front right camera.
    
    The serial numbers are the unique identifiers for each camera, 
    and they are crucial for ensuring that each camera node connects to the correct physical device.
    Without the correct serial numbers, the nodes might connect to the wrong cameras,
    leading to confusion and incorrect data being published on the ROS topics.
    """
    cameras = {
        'camera_front_left':  '17122430714',
        'camera_front':       '17122831255',
        'camera_front_right': '17030710023',
        # 'camera_rear_left':   '17122830006',
        # 'camera_rear':        '17122830911',
        # 'camera_rear_right':  '17122430299',
    }

    launch_actions = []

    for index, (cam_name, serial) in enumerate(cameras.items()):

        camera_node = Node(
            package='astra_camera',
            executable='astra_camera_node',
            name='camera_node',
            namespace=cam_name, 
            output='screen',
            parameters=[{
                'camera_name': cam_name,
                'serial_number': serial, 
                'depth_align': False,
                'enable_color': True,
                'enable_depth': True,
                'enable_point_cloud': False,
                'color_fps': 7,
                'depth_fps': 7, 
                'ir_fps': 5,
            }]
        )

        color_compressor = Node(
            package='image_transport',
            executable='republish',
            name='compressor_raw_node',
            namespace=cam_name,
            arguments=['raw', 'compressed'],
            remappings=[
                ('in', 'color/image_raw'), 
                ('out/compressed', 'color/image_raw/compressed') 
            ]
        )

        depth_compressor = Node(
            package='image_transport',
            executable='republish',
            name='compressor_depth_node',
            namespace=cam_name,
            arguments=['raw', 'compressedDepth'],
            remappings=[
                ('in', 'depth/image_raw'), 
                ('out/compressedDepth', 'depth/image_raw/compressedDepth') 
            ]
        )

        delay = 3.5 * index

        delayed_launch = TimerAction(
            period=delay,
            actions=[camera_node, color_compressor, depth_compressor]
        )

        launch_actions.append(delayed_launch)

    return LaunchDescription(launch_actions)

