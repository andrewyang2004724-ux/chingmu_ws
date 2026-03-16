# generated from rosidl_generator_py/resource/_idl.py.em
# with input from interface:msg/GroundBallDetections.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_GroundBallDetections(type):
    """Metaclass of message 'GroundBallDetections'."""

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
            module = import_type_support('interface')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'interface.msg.GroundBallDetections')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__ground_ball_detections
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__ground_ball_detections
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__ground_ball_detections
            cls._TYPE_SUPPORT = module.type_support_msg__msg__ground_ball_detections
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__ground_ball_detections

            from interface.msg import GroundBallDetection
            if GroundBallDetection.__class__._TYPE_SUPPORT is None:
                GroundBallDetection.__class__.__import_type_support__()

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class GroundBallDetections(metaclass=Metaclass_GroundBallDetections):
    """Message class 'GroundBallDetections'."""

    __slots__ = [
        '_header',
        '_ball_num',
        '_balls',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'ball_num': 'uint32',
        'balls': 'interface/GroundBallDetection[64]',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'GroundBallDetection'), 64),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.ball_num = kwargs.get('ball_num', int())
        from interface.msg import GroundBallDetection
        self.balls = kwargs.get(
            'balls',
            [GroundBallDetection() for x in range(64)]
        )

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
        if self.header != other.header:
            return False
        if self.ball_num != other.ball_num:
            return False
        if self.balls != other.balls:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def header(self):
        """Message field 'header'."""
        return self._header

    @header.setter
    def header(self, value):
        if __debug__:
            from std_msgs.msg import Header
            assert \
                isinstance(value, Header), \
                "The 'header' field must be a sub message of type 'Header'"
        self._header = value

    @builtins.property
    def ball_num(self):
        """Message field 'ball_num'."""
        return self._ball_num

    @ball_num.setter
    def ball_num(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'ball_num' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'ball_num' field must be an unsigned integer in [0, 4294967295]"
        self._ball_num = value

    @builtins.property
    def balls(self):
        """Message field 'balls'."""
        return self._balls

    @balls.setter
    def balls(self, value):
        if __debug__:
            from interface.msg import GroundBallDetection
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 len(value) == 64 and
                 all(isinstance(v, GroundBallDetection) for v in value) and
                 True), \
                "The 'balls' field must be a set or sequence with length 64 and each value of type 'GroundBallDetection'"
        self._balls = value
