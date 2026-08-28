#!/usr/bin/env python3
"""
interaction_action_server.py

ROS2 node responsible for Checking node state of Topic, Service and lifecycle.

Author: João Raio
License: Apache-2.0
"""

import sys
import traceback
import json
import traceback
import time
import importlib

import rclpy
from rclpy.task import Future
from rclpy.qos import (
    QoSProfile,
    qos_profile_sensor_data,
    QoSReliabilityPolicy,
    QoSDurabilityPolicy,
)
from rclpy.action import ActionServer
from rclpy.duration import Duration
from rclpy.node import Node
from rclpy.qos import QoSProfile
from rclpy.executors import MultiThreadedExecutor
from rclpy.callback_groups import ReentrantCallbackGroup
from std_srvs.srv import Trigger
from std_msgs.msg import Bool
from idmind_msgs.srv import SetString
from idmind_msgs.action import WaitUntilReady
from lifecycle_msgs.srv import GetState

QOS_PROFILES = {
    "default": QoSProfile(depth=1),
    "sensor_data": qos_profile_sensor_data,
    "reliable": QoSProfile(
        depth=10,
        reliability=QoSReliabilityPolicy.RELIABLE,
    ),
    "transient_local": QoSProfile(
        depth=1,
        durability=QoSDurabilityPolicy.TRANSIENT_LOCAL,
    ),
}

class HealthNode(Node):
    '''A ROS2 node that checks the health of other nodes/services.'''
    def __init__(self, node_name):
        super().__init__(node_name)
        self.node_prefix = self.get_name()+"/"
        self.qos_profile = QoSProfile(depth=10)
        self._shutdown_in_progress = False
        self._active_goals = []

        # Main
        self.cb_pub    = ReentrantCallbackGroup()
        self.cb_action = ReentrantCallbackGroup()
        self.cb_check  = ReentrantCallbackGroup()

        # Status Request for topic, service and lifecycle
        self.cb_sub    = ReentrantCallbackGroup()
        self.cb_srv    = ReentrantCallbackGroup()
        self.cb_lfc    = ReentrantCallbackGroup()

        self._service_clients   = {}
        self._lifecycle_clients = {}

        # Publishers
        self.checklist_finished_pub = self.create_publisher(Bool, self.node_prefix+'checklist_finished', self.qos_profile, callback_group=self.cb_pub)
        self.node_health_pub        = self.create_publisher(Bool, self.node_prefix+'node_health', self.qos_profile, callback_group=self.cb_pub)

        # Services
        self.check_node_srv = self.create_service(SetString, self.node_prefix+'check_node', self.check_node_callback, callback_group=self.cb_check)

        # Actions
        self.wait_action = ActionServer(
            self,
            WaitUntilReady,
            self.node_prefix + "wait_until_ready",
            execute_callback=self.execute_wait_until_ready,
            callback_group=self.cb_action,
        )

# =================== Service Callbacks ===================

    def check_node_callback(self, request, response):
        '''Service callback to check the health of nodes based on JSON configuration.'''
        try:
            cfg = json.loads(request.data)
            if not isinstance(cfg, dict):
                raise ValueError("Expected JSON object")
        except Exception as e:
            response.success = False
            response.message = str(e)
            return response

        failed = []

        for name, check_cfg in cfg.items():
            if not self.check_node_health(name, check_cfg):
                failed.append(name)

        if failed:
            response.success = False
            response.message = f"Failed: {', '.join(failed)}"
        else:
            response.success = True
            response.message = "OK"

        return response

# =================== Configuration Health Checks ===================

    def check_node_health(self, node_name, cfg):
        '''Checks the health of a node based on the provided configuration.'''
        timeout = 3.0

        if "topic" in cfg:
            self.get_logger().info(f"(HEALTH): Topic Status of {node_name}: {cfg}")
            return self._check_topic_active(cfg["topic"])
        elif "publisher" in cfg:
            self.get_logger().info(f"(HEALTH): Publisher Health for {node_name}: {cfg}")
            return self._check_topic_publishing(cfg,timeout=timeout)
        elif "service" in cfg:
            self.get_logger().info(f"(HEALTH): Service Health for {node_name}: {cfg['service']}")
            return self._check_ready_service(cfg["service"],timeout=timeout)
        elif "lifecycle" in cfg:
            self.get_logger().info(f"(HEALTH): Lifecycle Health for {node_name}: {cfg['lifecycle']}")
            return self._check_lifecycle_active(cfg["lifecycle"],timeout=timeout)
        else:
            self.get_logger().warning(f"(HEALTH): No valid request for {node_name}: {cfg}")
            return False


# =================== Future Auxiliary Functions ===================

    def wait_for_future_ros_time(self, future, timeout_sec, poll_interval=0.05):
        """Wait for a future to complete using ROS time (simtime)."""

        end_time = self.get_clock().now() + Duration(seconds=timeout_sec)

        while not future.done():
            now = self.get_clock().now()
            if now >= end_time:
                break
            self.get_clock().sleep_until(min(now + Duration(seconds=poll_interval), end_time))

        return future.done()

    def wait_for_future_wall_time(self, future, timeout_sec, poll_interval=0.05):
        """Wait for a future to complete using wall-clock (monotonic) time."""

        start = time.monotonic()
        deadline = start + timeout_sec

        while not future.done():
            now = time.monotonic()
            if now >= deadline:
                break
            time.sleep(min(poll_interval, deadline - now))

        return future.done()

# =================== Auxiliary Functions ===================

    def _check_topic_active(self, topic_name):
        """Checks if a topic has at least one publisher."""
        try:
            self.get_logger().debug(f"(HEALTH): Checking topic: {topic_name}")

            if self.count_publishers(topic_name) > 0:
                self.get_logger().info(f"(HEALTH): ✅ Topic active: {topic_name}")
                return True
            else:
                self.get_logger().warning(f"(HEALTH): ⚠️ No publishers found for {topic_name} ")
                return False
    
        except Exception as e:
            self.get_logger().error(f"(HEALTH): ❌ Exception during topic check: {e}\n{traceback.format_exc()}")
            return False


    def _check_topic_publishing(self, cfg, timeout=2.0):
        """Checks whether a topic publishes at least one message"""
        topic_name      = cfg.get("publisher", None)
        full_msg_type   = cfg.get("msg_type", None)
        msg_package = full_msg_type.split("/")[0] if full_msg_type else None
        msg_type = full_msg_type.split("/")[-1] if full_msg_type else None
        
        qos_profile     = cfg.get("qos_profile", None)

        self.get_logger().debug(f"(HEALTH): Checking topic activity: {topic_name}")

        qos_name = qos_profile if qos_profile else "default"
        qos      = QOS_PROFILES.get(qos_name)

        if qos is None:
            self.get_logger().error(f"(HEALTH): ❌ Unknown QoS profile: {qos_name}")
            return False

        future = Future()

        def _cb(msg):
            if not future.done():
                self.get_logger().info(f"(HEALTH): Received on {topic_name}")
                future.set_result(msg)

        try:
            msg_module = importlib.import_module(f"{msg_package}.msg") if msg_package else None
            msg_class = getattr(msg_module, msg_type)
            
            sub = self.create_subscription(msg_class, topic_name,_cb,qos,callback_group=self.cb_sub)

            try:
                ok = self.wait_for_future_wall_time(future, timeout)
            finally:
                time.sleep(0.1)
                if rclpy.ok():
                    try:
                        self.destroy_subscription(sub)
                    except Exception:
                        self.get_logger().warning(f"(HEALTH): ❌ Failed to destroy subscription for topic {topic_name}")

            if not ok:
                self.get_logger().warning("(HEALTH): ❌ Publish call timed out")
                return False

            msg = future.result()
            self.get_logger().debug(f"(HEALTH): ✅ Topic {topic_name} publishing: {msg}")
            return True
            

        except Exception as e:
            self.get_logger().error(
                f"(HEALTH): ❌ Exception during topic check: {e}\n"
                f"{traceback.format_exc()}"
            )
            return False


    def _check_ready_service(self, service_name, timeout=2.0):
        """Checks if a ROS2 Trigger service responds successfully."""
        try:
            self.get_logger().debug(f"(HEALTH): Checking service: {service_name}")

            client = self.create_client(Trigger, service_name, callback_group=self.cb_srv)

            if not client.wait_for_service(timeout_sec=timeout):
                self.get_logger().warning(f"(HEALTH): ⚠️ Service {service_name}: NOT AVAILABLE")
                return False

            future = client.call_async(Trigger.Request())

            if not self.wait_for_future_ros_time(future, timeout):
                self.get_logger().warning("(HEALTH): ❌ Service call timed out")
                return False

            if future.done():
                res = future.result()
                if res and getattr(res, "success", False):
                    self.get_logger().info(f"(HEALTH): ✅ Service {service_name}: READY")
                    return True

            self.get_logger().warning(f"(HEALTH): ⚠️ Service {service_name}: NOT READY")
            return False

        except Exception as e:
            self.get_logger().error(f"(HEALTH): ❌ Exception during service {service_name} check: {e}")
            return False


    def _check_lifecycle_active(self, node_name, timeout=2.0):
        """Checks if a lifecycle node is in the 'active' state."""
        try:
            self.get_logger().debug(f"(HEALTH): Checking lifecycle node: {node_name}/get_state")

            service_name = f"{node_name}/get_state"
            client = self.create_client(GetState, service_name, callback_group=self.cb_lfc)

            if not client.wait_for_service(timeout_sec=timeout):
                self.get_logger().warning(f"(HEALTH): ⚠️ Service {node_name}/get_state not available")
                return False

            future = client.call_async(GetState.Request())

            if not self.wait_for_future_ros_time(future, timeout):
                self.get_logger().warning("(HEALTH): ❌ Service call timed out")
                return False

            if future.done():
                res = future.result()
                state_label = getattr(res.current_state, "label", "").lower()
                self.get_logger().info(f"(HEALTH): ✅ {node_name} lifecycle state: {state_label}")
                if state_label == "active":
                    return True

            self.get_logger().error(f"(HEALTH): ⚠️ {node_name} not Ready")
            return False

        except Exception as e:
            self.get_logger().error(f"(HEALTH): ❌ Exception during lifecycle check: {e}\n{traceback.format_exc()}")
            return False

        
# ================== Aschronous Execution ==================
    # ================== Shutdown Handling ==================
    def _safe_publish_feedback(self, goal_handle, feedback):
        if self._shutdown_in_progress:
            self.get_logger().warning("Shutdown in progress, skipping feedback publish")
            return
        try:
            goal_handle.publish_feedback(feedback)
        except Exception:
            pass


    def _safe_abort(self, goal_handle):
        if self._shutdown_in_progress:
            self.get_logger().warning("Shutdown in progress, skipping feedback publish")
            return
        try:
            goal_handle.abort()
            self.get_logger().info("Goal aborted")
        except Exception:
            pass


    def _safe_cancel(self, goal_handle):
        if self._shutdown_in_progress:
            self.get_logger().warning("Shutdown in progress, skipping feedback publish")
            return
        try:
            goal_handle.canceled()
            self.get_logger().info("Goal canceled")
        except Exception:
            pass


    def _safe_succeed(self, goal_handle):
        if self._shutdown_in_progress:
            self.get_logger().warning("Shutdown in progress, skipping feedback publish")
            return
        try:
            goal_handle.succeed()
            self.get_logger().info("Goal succeeded")
        except Exception:
            pass

    # ================== Action Server Callback ==================
    def _execute_wait_logic(self, goal_handle):
        '''Asynchronous action server callback to wait until specified nodes are ready.'''
        try:
            cfg = json.loads(goal_handle.request.json_config)
            if not isinstance(cfg, dict):
                raise ValueError("Expected JSON object")
        except Exception as e:
            self.get_logger().error(f"Invalid JSON config: {e}")
            self._safe_abort(goal_handle)
            return WaitUntilReady.Result(
                success=False,
                message=f"Invalid JSON config: {e}"
            )
        
        timeout = float(cfg.get("timeout", 300))
        pending = {k: v for k, v in cfg.items() if k != "timeout"}

        deadline = time.monotonic() + timeout

        while pending:
            if self._shutdown_in_progress or not rclpy.ok():
                return WaitUntilReady.Result(
                    success=False,
                    message="Shutdown during wait"
                )

            if goal_handle.is_cancel_requested:
                self._safe_cancel(goal_handle)
                return WaitUntilReady.Result(
                    success=False,
                    message="Canceled"
                )
            
            # if time.monotonic() >= deadline:
            #     self._safe_abort(goal_handle)
            #     return WaitUntilReady.Result(
            #         success=False,
            #         message=f"Timeout waiting for: {', '.join(pending)}"
            #     )

            for node, node_cfg in list(pending.items()):
                self._safe_publish_feedback(
                    goal_handle,
                    WaitUntilReady.Feedback(current_node=node)
                )
                if self.check_node_health(node, node_cfg):
                    pending.pop(node)


            time.sleep(1.0)  # wall time sleep to avoid busy loop

        self._safe_succeed(goal_handle)

        return WaitUntilReady.Result(
            success=True,
            message="All nodes ready"
        )
    
    def execute_wait_until_ready(self, goal_handle):

        self._active_goals.append(goal_handle)

        try:
            return self._execute_wait_logic(goal_handle)
        finally:
            if goal_handle in self._active_goals:
                self._active_goals.remove(goal_handle)


# =================== Main Execution ===================

def main():
    node = None
    executor = None
    exit_code = 1
    try:
        rclpy.init()
        node_name = "health_checker"
        node = HealthNode(node_name)

        executor = MultiThreadedExecutor(num_threads=8)
        executor.add_node(node)

        executor.spin()

    except KeyboardInterrupt:
        print("SIGINT received, shutting down")
        exit_code = 0
    except Exception:
        traceback.print_exc()
    else:
        exit_code = 0

    finally:
        try:
            if executor:
                node._shutdown_in_progress = True
                for goal in list(node._active_goals):
                    try:
                        goal.abort()
                    except Exception:
                        pass
                executor.shutdown()
            if node:
                node.destroy_node()
            if rclpy.ok():
                rclpy.shutdown()
        except Exception:
            traceback.print_exc()
            exit_code = 1
        else:
            exit_code = 0
    sys.exit(exit_code)

if __name__ == "__main__":
    main()