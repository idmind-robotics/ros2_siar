# generated from rosidl_generator_py/resource/_idl.py.em
# with input from idmind_msgs:msg/Bumpers.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_Bumpers(type):
    """Metaclass of message 'Bumpers'."""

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
                'idmind_msgs.msg.Bumpers')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__bumpers
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__bumpers
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__bumpers
            cls._TYPE_SUPPORT = module.type_support_msg__msg__bumpers
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__bumpers

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class Bumpers(metaclass=Metaclass_Bumpers):
    """Message class 'Bumpers'."""

    __slots__ = [
        '_no',
        '_so',
        '_se',
        '_ne',
    ]

    _fields_and_field_types = {
        'no': 'boolean',
        'so': 'boolean',
        'se': 'boolean',
        'ne': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.no = kwargs.get('no', bool())
        self.so = kwargs.get('so', bool())
        self.se = kwargs.get('se', bool())
        self.ne = kwargs.get('ne', bool())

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
        if self.no != other.no:
            return False
        if self.so != other.so:
            return False
        if self.se != other.se:
            return False
        if self.ne != other.ne:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def no(self):
        """Message field 'no'."""
        return self._no

    @no.setter
    def no(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'no' field must be of type 'bool'"
        self._no = value

    @builtins.property
    def so(self):
        """Message field 'so'."""
        return self._so

    @so.setter
    def so(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'so' field must be of type 'bool'"
        self._so = value

    @builtins.property
    def se(self):
        """Message field 'se'."""
        return self._se

    @se.setter
    def se(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'se' field must be of type 'bool'"
        self._se = value

    @builtins.property
    def ne(self):
        """Message field 'ne'."""
        return self._ne

    @ne.setter
    def ne(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'ne' field must be of type 'bool'"
        self._ne = value
