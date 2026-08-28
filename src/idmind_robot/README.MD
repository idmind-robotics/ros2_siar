# idmind_robot

## Description
Central configuration and launch package for the TAGU robot. This package contains no executable nodes of its own — it provides the launch files and configuration files that wire together all hardware drivers, sensors, and middleware components into a running robot system.

Tested on **Ubuntu 22.04** with **ROS2 Humble**.


## Package Structure

```
idmind_robot/
├── config/               # YAML configuration files for all subsystems
│   ├── tagu_cameras.yaml
│   ├── tagu_ekf.yaml
│   ├── tagu_imu.yaml
│   ├── tagu_laser_merger.yaml
│   ├── tagu_leds.yaml
│   ├── tagu_orbbec.yaml
│   ├── tagu_safety.yaml
│   ├── tagu_sdk_config.yaml
│   ├── tagu_sensors.yaml
│   ├── tagu_twist_mux.yaml
│   ├── tagu_twist_teleop.yaml
│   └── tagu_ydlidar.yaml
├── launch/               # Launch files
│   ├── start_robot.launch.py
│   ├── start_lasers.launch.py
│   ├── start_camera.launch.py
│   ├── start_ekf_odom.launch.py
│   ├── start_rviz.launch.py
│   ├── start_simulation.launch.py
│   └── tagu_nav2.launch.py
├── scripts/              # Executable ROS2 nodes
│   ├── robot_sdk.py
│   ├── robot_health_manager.py
│   ├── robot_condition_checker.py
│   └── wait_until_ready_client.py
├── CMakeLists.txt
├── LICENSE
└── package.xml

```
---

## Launch Files

- **start_robot.launch.py**  
  Main entry point. Starts the full robot system: robot model, hardware drivers (motors, sensors board, safety board, IMU, LEDs), laser sensors, camera, laser merger, teleop, twist multiplexer, EKF odometry, and the robot SDK. Accepts a `simulation` argument to replace hardware drivers with simulated equivalents.

```bash
ros2 launch idmind_robot start_robot.launch.py
ros2 launch idmind_robot start_robot.launch.py simulation:='True' world_path:=/path/to/world.sdf
```

**Launch Arguments:**

| Argument | Description | Default |
|----------|-------------|---------|
| `robot_name` | Robot namespace | `tagu` |
| `simulation` | Enable Gazebo simulation mode | `False` |
| `world_path` | Path to Gazebo world file | `eth_simul.sdf` |
| `start_x` | Simulation spawn X position | `0.5` |
| `start_y` | Simulation spawn Y position | `0.0` |
| `start_z` | Simulation spawn Z position | `0.15` |
| `led_config_file` | LED segments and presets config | `tagu_leds.yaml` |
| `imu_config_file` | IMU driver config | `tagu_imu.yaml` |
| `teleop_config_file` | Teleop key mapping config | `tagu_twist_teleop.yaml` |
| `twist_mux_config_file` | TwistMux priorities config | `tagu_twist_mux.yaml` |
| `safety_config_file` | SafetyBoard driver config | `tagu_safety.yaml` |
| `sensors_config_file` | SensorsBoard driver config | `tagu_sensors.yaml` |
| `orbbec_config_file` | Orbbec camera driver config | `tagu_orbbec.yaml` |
| `ydlidar_config_file` | YDLidar driver config | `tagu_ydlidar.yaml` |
| `merger_config_file` | Laser merger config | `tagu_laser_merger.yaml` |
| `camera_config_file` | RealSense camera config | `tagu_cameras.yaml` |

---

- **start_lasers.launch.py**  
  Starts the back (YDLidar) and front (Orbbec) laser drivers only, with topics remapped to `back_laser_scan` and `front_laser_scan`.

```bash
ros2 launch idmind_robot start_lasers.launch.py
```

---

- **start_camera.launch.py**  
  Starts the RealSense D435 front camera node only.

```bash
ros2 launch idmind_robot start_camera.launch.py
```

---

- **start_ekf_odom.launch.py**  
  Starts the `robot_localization` EKF node for odometry fusion using wheel odometry and IMU data.

```bash
ros2 launch idmind_robot start_ekf_odom.launch.py
```

---

- **start_simulation.launch.py**  
  Starts the Gazebo Fortress simulation environment and spawns the robot model.

```bash
ros2 launch idmind_robot start_simulation.launch.py world_path:=/path/to/world.sdf
```

---

- **start_rviz.launch.py**  
  Starts RViz2 with the default TAGU visualization configuration.

```bash
ros2 launch idmind_robot start_rviz.launch.py
```

---

## Scripts

- **robot_sdk.py**  
  Robot abstraction node (`robot_status`). Aggregates hardware state from all subsystems and exposes a unified set of services for higher-level control: docking/undocking, quickstop enable/disable, LED presets, screen control, and sound playback. Publishes a consolidated robot status topic and reports readiness via a `Trigger` service.

- **robot_health_manager.py**  
  Health monitoring node (`health_node`). Checks the state of other nodes by verifying topic activity, service availability, and lifecycle node state. Exposes a `WaitUntilReady` action server that blocks until a configurable set of nodes/topics/services are confirmed active.

- **robot_condition_checker.py**  
  Generic condition-checker node (`robot_checker`). Subscribes to topics and calls services to evaluate a set of configurable readiness conditions. Used internally to assess whether specific runtime conditions are met before allowing the system to proceed.

- **wait_until_ready_client.py**  
  Action client node. Sends a `WaitUntilReady` goal to `health_node` and blocks until all specified nodes are reported ready. Intended to be launched as a dependency gate in launch files, using the `wait_config` parameter to specify which nodes to wait for.

---

## Notes
- All hardware-specific parameters (port names, frequencies, physical dimensions) are defined in the `config/` YAML files. Modify those files to adapt the launch to a specific robot unit without editing the launch scripts.
- In simulation mode (`simulation:=True`), hardware driver nodes are replaced by mock/simulated equivalents provided by `idmind_boards_simul`.
- The `tagu_description.rviz` file in `config/` contains the default RViz display configuration.
