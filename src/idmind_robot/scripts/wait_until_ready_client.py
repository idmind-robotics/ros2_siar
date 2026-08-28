#!/usr/bin/env python3

import sys
import json
import traceback
import rclpy
from rclpy.node import Node
from rclpy.action import ActionClient
from idmind_msgs.action import WaitUntilReady

class WaitUntilReadyClient(Node):
    def __init__(self):
        super().__init__('wait_until_ready_client')
        # Launch parameter with JSON string of nodes
        self.declare_parameter('wait_config', '{}')
        cfg_str = self.get_parameter('wait_config').get_parameter_value().string_value
        self._config = json.loads(cfg_str)

        self._client = ActionClient(
            self,
            WaitUntilReady,
            'health_node/wait_until_ready'
        )
        self._sent = False
        self.timer = self.create_timer(0.1, self._send_goal_once)

    def _send_goal_once(self):
        if self._sent:
            return
        self._sent = True

        if not self._client.wait_for_server(timeout_sec=2.0):
            self.get_logger().error("Action server not available")
            rclpy.shutdown()
            return

        goal = WaitUntilReady.Goal()
        goal.json_config = json.dumps(self._config)
        self.get_logger().info(f"[{self.get_name()}] Sending wait_until_ready goal")
        send_future = self._client.send_goal_async(
            goal,
            feedback_callback=self.feedback_cb
        )
        send_future.add_done_callback(self.goal_response_cb)

    def goal_response_cb(self, future):
        goal_handle = future.result()
        if not goal_handle.accepted:
            self.get_logger().error(f"[{self.get_name()}] Goal rejected")
            rclpy.shutdown()
            return
        result_future = goal_handle.get_result_async()
        result_future.add_done_callback(self.result_cb)

    def feedback_cb(self, feedback_msg):
        self.get_logger().info(f"[{self.get_name()}] Waiting on: {feedback_msg.feedback.current_node}")

    def result_cb(self, future):
        result = future.result().result
        self.get_logger().info(f"[{self.get_name()}] Finished: success={result.success} msg='{result.message}'")
        rclpy.shutdown()


def main():
    exit_code = 1
    rclpy.init()
    node = WaitUntilReadyClient()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        node.get_logger().info(f"[{node.get_name()}] Shutting down...")
        exit_code = 0
    except Exception:
        node.get_logger().error(f"[{node.get_name()}] Exception in main: {traceback.format_exc()}")
    else:
        exit_code = 0
    finally:        
        if rclpy.ok():
            node.destroy_node()
            rclpy.shutdown()
    sys.exit(exit_code)

if __name__ == "__main__":
    main()
