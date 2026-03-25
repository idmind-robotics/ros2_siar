from setuptools import find_packages
from setuptools import setup

setup(
    name='idmind_msgs',
    version='0.0.0',
    packages=find_packages(
        include=('idmind_msgs', 'idmind_msgs.*')),
)
