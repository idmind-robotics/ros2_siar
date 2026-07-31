cmake_minimum_required(VERSION 3.8)
project(idmind_navigation)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

find_package(ament_cmake REQUIRED)

install(PROGRAMS
  src/navigation.py
  src/odometry.py
  src/camera_overlay.py
  DESTINATION lib/${PROJECT_NAME}
)

install(DIRECTORY 
  launch
  config
  maps
  DESTINATION share/${PROJECT_NAME}
)

ament_package()