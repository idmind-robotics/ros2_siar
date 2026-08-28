cmake_minimum_required(VERSION 3.8)
project(idmind_robot)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

install(DIRECTORY
  config
  include
  launch
  # scripts
DESTINATION share/${PROJECT_NAME})

install(PROGRAMS
  scripts/robot_sdk.py
  scripts/robot_health_manager.py
  scripts/robot_condition_checker.py
  scripts/robot_remote_checker.py
  scripts/wait_until_ready_client.py
DESTINATION lib/${PROJECT_NAME})

ament_package()
