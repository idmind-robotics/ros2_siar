cmake_minimum_required(VERSION 3.8)
project(idmind_sensors)

find_package(ament_cmake REQUIRED)
find_package(ament_cmake_python REQUIRED)

ament_python_install_package(.)

ament_package()
