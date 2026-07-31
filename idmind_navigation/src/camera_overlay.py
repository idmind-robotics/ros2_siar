#!/usr/bin/env python3

import rclpy
from rclpy.node import Node
from sensor_msgs.msg import Image
from cv_bridge import CvBridge
import cv2

class CameraOverlayNode(Node):
    def __init__(self):
        super().__init__('camera_overlay_node')
        self.bridge = CvBridge()
        self.subscription = self.create_subscription(
            Image,
            '/camera_front/color/image_raw',
            self.image_callback,
            10)
            
        self.publisher = self.create_publisher(
            Image, 
            '/camera_front/color/image_with_lines', 
            10)

    def image_callback(self, msg):
        cv_image = self.bridge.imgmsg_to_cv2(msg, 'bgr8')
        height, width = cv_image.shape[:2]

        down_left = (int(width * 0.25), height)
        down_right = (int(width * 0.75), height)
        
        up_left = (int(width * 0.40), int(height * 0.5))
        up_right = (int(width * 0.60), int(height * 0.5))

        cv2.line(cv_image, down_left, up_left, (0, 255, 0), 3)
        cv2.line(cv_image, down_right, up_right, (0, 255, 0), 3)

        new_msg = self.bridge.cv2_to_imgmsg(cv_image, 'bgr8')
        new_msg.header = msg.header 
        self.publisher.publish(new_msg)

def main(args=None):
    rclpy.init(args=args)
    node = CameraOverlayNode()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()