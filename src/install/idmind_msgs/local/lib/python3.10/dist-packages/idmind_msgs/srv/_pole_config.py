# generated from rosidl_generator_py/resource/_idl.py.em
# with input from idmind_msgs:srv/PoleConfig.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_PoleConfig_Request(type):
    """Metaclass of message 'PoleConfig_Request'."""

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
                'idmind_msgs.srv.PoleConfig_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__pole_config__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__pole_config__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__pole_config__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__pole_config__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__pole_config__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class PoleConfig_Request(metaclass=Metaclass_PoleConfig_Request):
    """Message class 'PoleConfig_Request'."""

    __slots__ = [
        '_pole',
        '_active_high',
        '_active_low',
        '_red',
        '_green',
        '_blue',
    ]

    _fields_and_field_types = {
        'pole': 'uint8',
        'active_high': 'boolean',
        'active_low': 'boolean',
        'red': 'boolean',
        'green': 'boolean',
        'blue': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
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
        self.pole = kwargs.get('pole', int())
        self.active_high = kwargs.get('active_high', bool())
        self.active_low = kwargs.get('active_low', bool())
        self.red = kwargs.get('red', bool())
        self.green = kwargs.get('green', bool())
        self.blue = kwargs.get('blue', bool())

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
        if self.pole != other.pole:
            return False
        if self.active_high != other.active_high:
            return False
        if self.active_low != other.active_low:
            return False
        if self.red != other.red:
            return False
        if self.green != other.green:
            return False
        if self.blue != other.blue:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def pole(self):
        """Message field 'pole'."""
        return self._pole

    @pole.setter
    def pole(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'pole' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'pole' field must be an unsigned integer in [0, 255]"
        self._pole = value

    @builtins.property
    def active_high(self):
        """Message field 'active_high'."""
        return self._active_high

    @active_high.setter
    def active_high(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'active_high' field must be of type 'bool'"
        self._active_high = value

    @builtins.property
    def active_low(self):
        """Message field 'active_low'."""
        return self._active_low

    @active_low.setter
    def active_low(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'active_low' field must be of type 'bool'"
        self._active_low = value

    @builtins.property
    def red(self):
        """Message field 'red'."""
        return self._red

    @red.setter
    def red(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'red' field must be of type 'bool'"
        self._red = value

    @builtins.property
    def green(self):
        """Message field 'green'."""
        return self._green

    @green.setter
    def green(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'green' field must be of type 'bool'"
        self._green = value

    @builtins.property
    def blue(self):
        """Message field 'blue'."""
        return self._blue

    @blue.setter
    def blue(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'blue' field must be of type 'bool'"
        self._blue = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_PoleConfig_Response(type):
    """Metaclass of message 'PoleConfig_Response'."""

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
                'idmind_msgs.srv.PoleConfig_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__pole_config__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__pole_config__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__pole_config__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__pole_config__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__pole_config__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class PoleConfig_Response(metaclass=Metaclass_PoleConfig_Response):
    """Message class 'PoleConfig_Response'."""

    __slots__ = [
        '_success',
    ]

    _fields_and_field_types = {
        'success': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.success = kwargs.get('success', bool())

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
        if self.success != other.success:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def success(self):
        """Message field 'success'."""
        return self._success

    @success.setter
    def success(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'success' field must be of type 'bool'"
        self._success = value


class Metaclass_PoleConfig(type):
    """Metaclass of service 'PoleConfig'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('idmind_msgs')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'idmind_msgs.srv.PoleConfig')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__pole_config

            from idmind_msgs.srv import _pole_config
            if _pole_config.Metaclass_PoleConfig_Request._TYPE_SUPPORT is None:
                _pole_config.Metaclass_PoleConfig_Request.__import_type_support__()
            if _pole_config.Metaclass_PoleConfig_Response._TYPE_SUPPORT is None:
                _pole_config.Metaclass_PoleConfig_Response.__import_type_support__()


class PoleConfig(metaclass=Metaclass_PoleConfig):
    from idmind_msgs.srv._pole_config import PoleConfig_Request as Request
    from idmind_msgs.srv._pole_config import PoleConfig_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
