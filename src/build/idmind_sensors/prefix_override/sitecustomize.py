import sys
if sys.prefix == '/usr':
    sys.real_prefix = sys.prefix
    sys.prefix = sys.exec_prefix = '/home/soufyou/ros2_ws/src/catkin_siar/src/install/idmind_sensors'
