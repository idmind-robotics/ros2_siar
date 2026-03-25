# generated from rosidl_generator_py/resource/_idl.py.em
# with input from idmind_msgs:msg/SafetyStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SafetyStatus(type):
    """Metaclass of message 'SafetyStatus'."""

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
                'idmind_msgs.msg.SafetyStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__safety_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__safety_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__safety_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__safety_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__safety_status

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SafetyStatus(metaclass=Metaclass_SafetyStatus):
    """Message class 'SafetyStatus'."""

    __slots__ = [
        '_lidar_alert',
        '_lidar_warning',
        '_lidar_attention',
        '_remote_enable',
        '_front_bumper',
        '_back_bumper',
        '_steering_enable',
    ]

    _fields_and_field_types = {
        'lidar_alert': 'boolean',
        'lidar_warning': 'boolean',
        'lidar_attention': 'boolean',
        'remote_enable': 'boolean',
        'front_bumper': 'boolean',
        'back_bumper': 'boolean',
        'steering_enable': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.lidar_alert = kwargs.get('lidar_alert', bool())
        self.lidar_warning = kwargs.get('lidar_warning', bool())
        self.lidar_attention = kwargs.get('lidar_attention', bool())
        self.remote_enable = kwargs.get('remote_enable', bool())
        self.front_bumper = kwargs.get('front_bumper', bool())
        self.back_bumper = kwargs.get('back_bumper', bool())
        self.steering_enable = kwargs.get('steering_enable', bool())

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
        if self.lidar_alert != other.lidar_alert:
            return False
        if self.lidar_warning != other.lidar_warning:
            return False
        if self.lidar_attention != other.lidar_attention:
            return False
        if self.remote_enable != other.remote_enable:
            return False
        if self.front_bumper != other.front_bumper:
            return False
        if self.back_bumper != other.back_bumper:
            return False
        if self.steering_enable != other.steering_enable:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def lidar_alert(self):
        """Message field 'lidar_alert'."""
        return self._lidar_alert

    @lidar_alert.setter
    def lidar_alert(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'lidar_alert' field must be of type 'bool'"
        self._lidar_alert = value

    @builtins.property
    def lidar_warning(self):
        """Message field 'lidar_warning'."""
        return self._lidar_warning

    @lidar_warning.setter
    def lidar_warning(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'lidar_warning' field must be of type 'bool'"
        self._lidar_warning = value

    @builtins.property
    def lidar_attention(self):
        """Message field 'lidar_attention'."""
        return self._lidar_attention

    @lidar_attention.setter
    def lidar_attention(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'lidar_attention' field must be of type 'bool'"
        self._lidar_attention = value

    @builtins.property
    def remote_enable(self):
        """Message field 'remote_enable'."""
        return self._remote_enable

    @remote_enable.setter
    def remote_enable(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'remote_enable' field must be of type 'bool'"
        self._remote_enable = value

    @builtins.property
    def front_bumper(self):
        """Message field 'front_bumper'."""
        return self._front_bumper

    @front_bumper.setter
    def front_bumper(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'front_bumper' field must be of type 'bool'"
        self._front_bumper = value

    @builtins.property
    def back_bumper(self):
        """Message field 'back_bumper'."""
        return self._back_bumper

    @back_bumper.setter
    def back_bumper(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'back_bumper' field must be of type 'bool'"
        self._back_bumper = value

    @builtins.property
    def steering_enable(self):
        """Message field 'steering_enable'."""
        return self._steering_enable

    @steering_enable.setter
    def steering_enable(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'steering_enable' field must be of type 'bool'"
        self._steering_enable = value
