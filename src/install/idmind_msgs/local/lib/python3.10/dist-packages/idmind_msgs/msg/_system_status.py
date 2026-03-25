# generated from rosidl_generator_py/resource/_idl.py.em
# with input from idmind_msgs:msg/SystemStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SystemStatus(type):
    """Metaclass of message 'SystemStatus'."""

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
                'idmind_msgs.msg.SystemStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__system_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__system_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__system_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__system_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__system_status

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SystemStatus(metaclass=Metaclass_SystemStatus):
    """Message class 'SystemStatus'."""

    __slots__ = [
        '_driver_enabled',
        '_driver_halted',
        '_driver_reset',
        '_driver_faults',
    ]

    _fields_and_field_types = {
        'driver_enabled': 'boolean',
        'driver_halted': 'boolean',
        'driver_reset': 'boolean',
        'driver_faults': 'int16',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.driver_enabled = kwargs.get('driver_enabled', bool())
        self.driver_halted = kwargs.get('driver_halted', bool())
        self.driver_reset = kwargs.get('driver_reset', bool())
        self.driver_faults = kwargs.get('driver_faults', int())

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
        if self.driver_enabled != other.driver_enabled:
            return False
        if self.driver_halted != other.driver_halted:
            return False
        if self.driver_reset != other.driver_reset:
            return False
        if self.driver_faults != other.driver_faults:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def driver_enabled(self):
        """Message field 'driver_enabled'."""
        return self._driver_enabled

    @driver_enabled.setter
    def driver_enabled(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'driver_enabled' field must be of type 'bool'"
        self._driver_enabled = value

    @builtins.property
    def driver_halted(self):
        """Message field 'driver_halted'."""
        return self._driver_halted

    @driver_halted.setter
    def driver_halted(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'driver_halted' field must be of type 'bool'"
        self._driver_halted = value

    @builtins.property
    def driver_reset(self):
        """Message field 'driver_reset'."""
        return self._driver_reset

    @driver_reset.setter
    def driver_reset(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'driver_reset' field must be of type 'bool'"
        self._driver_reset = value

    @builtins.property
    def driver_faults(self):
        """Message field 'driver_faults'."""
        return self._driver_faults

    @driver_faults.setter
    def driver_faults(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'driver_faults' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'driver_faults' field must be an integer in [-32768, 32767]"
        self._driver_faults = value
