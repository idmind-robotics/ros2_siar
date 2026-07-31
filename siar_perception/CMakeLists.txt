cmake_minimum_required(VERSION 3.8)
project(siar_perception)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic -O3)
endif()

find_package(ament_cmake REQUIRED)
find_package(rclcpp REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(tf2 REQUIRED)
find_package(tf2_ros REQUIRED)
find_package(tf2_sensor_msgs REQUIRED)
find_package(message_filters REQUIRED)
find_package(pcl_conversions REQUIRED)
find_package(cv_bridge REQUIRED)
find_package(OpenCV REQUIRED)

find_package(PCL REQUIRED COMPONENTS common filters)
include_directories(${PCL_INCLUDE_DIRS})
link_directories(${PCL_LIBRARY_DIRS})
add_definitions(${PCL_DEFINITIONS})

add_executable(pointcloud_fusion_node src/pointcloud_fusion_node.cpp)
ament_target_dependencies(pointcloud_fusion_node
  rclcpp
  sensor_msgs
  tf2
  tf2_ros
  tf2_sensor_msgs
  message_filters
  pcl_conversions
)
target_link_libraries(pointcloud_fusion_node ${PCL_LIBRARIES})

add_executable(panorama_node src/panorama_node.cpp)
ament_target_dependencies(panorama_node
  rclcpp
  sensor_msgs
  message_filters
  cv_bridge
)
target_link_libraries(panorama_node ${OpenCV_LIBRARIES})

install(TARGETS pointcloud_fusion_node
  DESTINATION lib/${PROJECT_NAME})
  
install(TARGETS panorama_node
  DESTINATION lib/${PROJECT_NAME})

ament_package()