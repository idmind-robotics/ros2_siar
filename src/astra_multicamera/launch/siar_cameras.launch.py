import os
from launch import LaunchDescription
from launch_ros.actions import Node

def generate_launch_description():
    cameras = {
        'camera_front':       '2-2', 
        'camera_rear':        '2-5', 
        'camera_front_right': '2-6', 
        'camera_front_left':  '2-3.1.2', 
        'camera_rear_right':  '2-3.3', 
        'camera_rear_left':   '2-3.4', 
    }

    nodes = []

    for cam_name, usb_port in cameras.items():
        node = Node(
            package='astra_camera',
            executable='astra_camera_node',
            name='camera_node', 
            namespace=cam_name,
            output='screen',
            parameters=[{
                'camera_name': cam_name, 
                'usb_port': usb_port,
                'depth_align': True,     
            }]
        )
        nodes.append(node)

    return LaunchDescription(nodes)