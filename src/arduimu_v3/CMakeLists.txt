cmake_minimum_required(VERSION 3.8)
project(arduimu_v3)

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(tf2 REQUIRED)
find_package(tf2_geometry_msgs REQUIRED)

include_directories(include)

add_executable(arduimu_v3_node src/main.cpp)
ament_target_dependencies(arduimu_v3_node rclcpp sensor_msgs tf2 tf2_geometry_msgs)

install(TARGETS
  arduimu_v3_node
  DESTINATION lib/${PROJECT_NAME}
)

install(DIRECTORY launch
  DESTINATION share/${PROJECT_NAME}
)

ament_package()