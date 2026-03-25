# generated from rosidl_generator_py/resource/_idl.py.em
# with input from idmind_msgs:msg/Voltages.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_Voltages(type):
    """Metaclass of message 'Voltages'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('idmind_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'idmind_msgs.msg.Voltages')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__voltages
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__voltages
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__voltages
            cls._TYPE_SUPPORT = module.type_support_msg__msg__voltages
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__voltages

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class Voltages(metaclass=Metaclass_Voltages):
    """Message class 'Voltages'."""

    __slots__ = [
        '_electronic_battery_voltage',
        '_electronic_battery_current',
        '_cable_power_voltage',
        '_motor_battery_voltage',
        '_motor_battery_current',
        '_motor_power_status',
    ]

    _fields_and_field_types = {
        'electronic_battery_voltage': 'float',
        'electronic_battery_current': 'float',
        'cable_power_voltage': 'float',
        'motor_battery_voltage': 'float',
        'motor_battery_current': 'float',
        'motor_power_status': 'uint16',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.electronic_battery_voltage = kwargs.get('electronic_battery_voltage', float())
        self.electronic_battery_current = kwargs.get('electronic_battery_current', float())
        self.cable_power_voltage = kwargs.get('cable_power_voltage', float())
        self.motor_battery_voltage = kwargs.get('motor_battery_voltage', float())
        self.motor_battery_current = kwargs.get('motor_battery_current', float())
        self.motor_power_status = kwargs.get('motor_power_status', int())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.electronic_battery_voltage != other.electronic_battery_voltage:
            return False
        if self.electronic_battery_current != other.electronic_battery_current:
            return False
        if self.cable_power_voltage != other.cable_power_voltage:
            return False
        if self.motor_battery_voltage != other.motor_battery_voltage:
            return False
        if self.motor_battery_current != other.motor_battery_current:
            return False
        if self.motor_power_status != other.motor_power_status:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def electronic_battery_voltage(self):
        """Message field 'electronic_battery_voltage'."""
        return self._electronic_battery_voltage

    @electronic_battery_voltage.setter
    def electronic_battery_voltage(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'electronic_battery_voltage' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'electronic_battery_voltage' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._electronic_battery_voltage = value

    @builtins.property
    def electronic_battery_current(self):
        """Message field 'electronic_battery_current'."""
        return self._electronic_battery_current

    @electronic_battery_current.setter
    def electronic_battery_current(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'electronic_battery_current' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'electronic_battery_current' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._electronic_battery_current = value

    @builtins.property
    def cable_power_voltage(self):
        """Message field 'cable_power_voltage'."""
        return self._cable_power_voltage

    @cable_power_voltage.setter
    def cable_power_voltage(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'cable_power_voltage' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'cable_power_voltage' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._cable_power_voltage = value

    @builtins.property
    def motor_battery_voltage(self):
        """Message field 'motor_battery_voltage'."""
        return self._motor_battery_voltage

    @motor_battery_voltage.setter
    def motor_battery_voltage(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'motor_battery_voltage' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'motor_battery_voltage' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._motor_battery_voltage = value

    @builtins.property
    def motor_battery_current(self):
        """Message field 'motor_battery_current'."""
        return self._motor_battery_current

    @motor_battery_current.setter
    def motor_battery_current(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'motor_battery_current' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'motor_battery_current' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._motor_battery_current = value

    @builtins.property
    def motor_power_status(self):
        """Message field 'motor_power_status'."""
        return self._motor_power_status

    @motor_power_status.setter
    def motor_power_status(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'motor_power_status' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'motor_power_status' field must be an unsigned integer in [0, 65535]"
        self._motor_power_status = value
