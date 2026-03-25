# generated from rosidl_generator_py/resource/_idl.py.em
# with input from idmind_msgs:srv/SteeringGains.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SteeringGains_Request(type):
    """Metaclass of message 'SteeringGains_Request'."""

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
                'idmind_msgs.srv.SteeringGains_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__steering_gains__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__steering_gains__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__steering_gains__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__steering_gains__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__steering_gains__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SteeringGains_Request(metaclass=Metaclass_SteeringGains_Request):
    """Message class 'SteeringGains_Request'."""

    __slots__ = [
        '_kp_p',
        '_kd_p',
        '_kp_v',
        '_ki_v',
    ]

    _fields_and_field_types = {
        'kp_p': 'uint8',
        'kd_p': 'uint8',
        'kp_v': 'uint8',
        'ki_v': 'uint8',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.kp_p = kwargs.get('kp_p', int())
        self.kd_p = kwargs.get('kd_p', int())
        self.kp_v = kwargs.get('kp_v', int())
        self.ki_v = kwargs.get('ki_v', int())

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
        if self.kp_p != other.kp_p:
            return False
        if self.kd_p != other.kd_p:
            return False
        if self.kp_v != other.kp_v:
            return False
        if self.ki_v != other.ki_v:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def kp_p(self):
        """Message field 'kp_p'."""
        return self._kp_p

    @kp_p.setter
    def kp_p(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'kp_p' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'kp_p' field must be an unsigned integer in [0, 255]"
        self._kp_p = value

    @builtins.property
    def kd_p(self):
        """Message field 'kd_p'."""
        return self._kd_p

    @kd_p.setter
    def kd_p(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'kd_p' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'kd_p' field must be an unsigned integer in [0, 255]"
        self._kd_p = value

    @builtins.property
    def kp_v(self):
        """Message field 'kp_v'."""
        return self._kp_v

    @kp_v.setter
    def kp_v(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'kp_v' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'kp_v' field must be an unsigned integer in [0, 255]"
        self._kp_v = value

    @builtins.property
    def ki_v(self):
        """Message field 'ki_v'."""
        return self._ki_v

    @ki_v.setter
    def ki_v(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'ki_v' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'ki_v' field must be an unsigned integer in [0, 255]"
        self._ki_v = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_SteeringGains_Response(type):
    """Metaclass of message 'SteeringGains_Response'."""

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
                'idmind_msgs.srv.SteeringGains_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__steering_gains__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__steering_gains__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__steering_gains__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__steering_gains__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__steering_gains__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SteeringGains_Response(metaclass=Metaclass_SteeringGains_Response):
    """Message class 'SteeringGains_Response'."""

    __slots__ = [
        '_success',
        '_msg',
    ]

    _fields_and_field_types = {
        'success': 'boolean',
        'msg': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.success = kwargs.get('success', bool())
        self.msg = kwargs.get('msg', str())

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
        if self.msg != other.msg:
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

    @builtins.property
    def msg(self):
        """Message field 'msg'."""
        return self._msg

    @msg.setter
    def msg(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'msg' field must be of type 'str'"
        self._msg = value


class Metaclass_SteeringGains(type):
    """Metaclass of service 'SteeringGains'."""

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
                'idmind_msgs.srv.SteeringGains')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__steering_gains

            from idmind_msgs.srv import _steering_gains
            if _steering_gains.Metaclass_SteeringGains_Request._TYPE_SUPPORT is None:
                _steering_gains.Metaclass_SteeringGains_Request.__import_type_support__()
            if _steering_gains.Metaclass_SteeringGains_Response._TYPE_SUPPORT is None:
                _steering_gains.Metaclass_SteeringGains_Response.__import_type_support__()


class SteeringGains(metaclass=Metaclass_SteeringGains):
    from idmind_msgs.srv._steering_gains import SteeringGains_Request as Request
    from idmind_msgs.srv._steering_gains import SteeringGains_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
