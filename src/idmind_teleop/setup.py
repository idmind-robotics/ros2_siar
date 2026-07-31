from setuptools import setup
import os
from glob import glob

package_name = 'idmind_teleop'

setup(
    name=package_name,
    version='0.0.0',
    packages=[package_name],
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
        # Include launch files
        (os.path.join('share', package_name, 'launch'), glob('launch/*.launch.py')),
        # Include config (yaml) files
        (os.path.join('share', package_name, 'cfg'), glob('cfg/*.yaml')),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='Soufyou',
    maintainer_email='youssouff85@gmail.com',
    description='Teleoperation package for IDMind robot',
    license='TODO',
    tests_require=['pytest'],
    entry_points={
        'console_scripts': [
            # This creates the "ros2 run idmind_teleop joy_controller" executable
            'joy_controller = idmind_teleop.joy_controller:main'
        ],
    },
)