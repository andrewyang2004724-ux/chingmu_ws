# generated from rosidl_generator_py/resource/_idl.py.em
# with input from interface:msg/ImageFeatureMatching.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'pts'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ImageFeatureMatching(type):
    """Metaclass of message 'ImageFeatureMatching'."""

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
                'interface.msg.ImageFeatureMatching')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__image_feature_matching
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__image_feature_matching
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__image_feature_matching
            cls._TYPE_SUPPORT = module.type_support_msg__msg__image_feature_matching
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__image_feature_matching

            from interface.msg import CameraDetectionBalls
            if CameraDetectionBalls.__class__._TYPE_SUPPORT is None:
                CameraDetectionBalls.__class__.__import_type_support__()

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


class ImageFeatureMatching(metaclass=Metaclass_ImageFeatureMatching):
    """Message class 'ImageFeatureMatching'."""

    __slots__ = [
        '_header',
        '_camera_id',
        '_pts',
        '_all_camera_balls',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'camera_id': 'int32',
        'pts': 'sequence<uint32>',
        'all_camera_balls': 'interface/CameraDetectionBalls[2]',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('uint32')),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'CameraDetectionBalls'), 2),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.camera_id = kwargs.get('camera_id', int())
        self.pts = array.array('I', kwargs.get('pts', []))
        from interface.msg import CameraDetectionBalls
        self.all_camera_balls = kwargs.get(
            'all_camera_balls',
            [CameraDetectionBalls() for x in range(2)]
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
        if self.camera_id != other.camera_id:
            return False
        if self.pts != other.pts:
            return False
        if self.all_camera_balls != other.all_camera_balls:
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
    def camera_id(self):
        """Message field 'camera_id'."""
        return self._camera_id

    @camera_id.setter
    def camera_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'camera_id' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'camera_id' field must be an integer in [-2147483648, 2147483647]"
        self._camera_id = value

    @builtins.property
    def pts(self):
        """Message field 'pts'."""
        return self._pts

    @pts.setter
    def pts(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'I', \
                "The 'pts' array.array() must have the type code of 'I'"
            self._pts = value
            return
        if __debug__:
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
                 all(isinstance(v, int) for v in value) and
                 all(val >= 0 and val < 4294967296 for val in value)), \
                "The 'pts' field must be a set or sequence and each value of type 'int' and each unsigned integer in [0, 4294967295]"
        self._pts = array.array('I', value)

    @builtins.property
    def all_camera_balls(self):
        """Message field 'all_camera_balls'."""
        return self._all_camera_balls

    @all_camera_balls.setter
    def all_camera_balls(self, value):
        if __debug__:
            from interface.msg import CameraDetectionBalls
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
                 len(value) == 2 and
                 all(isinstance(v, CameraDetectionBalls) for v in value) and
                 True), \
                "The 'all_camera_balls' field must be a set or sequence with length 2 and each value of type 'CameraDetectionBalls'"
        self._all_camera_balls = value
