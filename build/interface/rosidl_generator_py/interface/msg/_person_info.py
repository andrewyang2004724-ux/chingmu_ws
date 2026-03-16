# generated from rosidl_generator_py/resource/_idl.py.em
# with input from interface:msg/PersonInfo.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_PersonInfo(type):
    """Metaclass of message 'PersonInfo'."""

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
                'interface.msg.PersonInfo')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__person_info
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__person_info
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__person_info
            cls._TYPE_SUPPORT = module.type_support_msg__msg__person_info
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__person_info

            from interface.msg import Ball2DInfo
            if Ball2DInfo.__class__._TYPE_SUPPORT is None:
                Ball2DInfo.__class__.__import_type_support__()

            from interface.msg import Point3D
            if Point3D.__class__._TYPE_SUPPORT is None:
                Point3D.__class__.__import_type_support__()

            from interface.msg import Point3DStamped
            if Point3DStamped.__class__._TYPE_SUPPORT is None:
                Point3DStamped.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class PersonInfo(metaclass=Metaclass_PersonInfo):
    """Message class 'PersonInfo'."""

    __slots__ = [
        '_user_id',
        '_user_type',
        '_pos_in_world',
        '_user_velocity',
        '_pos_in_robot',
        '_bbox2d',
        '_pose_keypoints',
        '_hit_point',
    ]

    _fields_and_field_types = {
        'user_id': 'uint32',
        'user_type': 'uint32',
        'pos_in_world': 'interface/Point3DStamped',
        'user_velocity': 'interface/Point3DStamped',
        'pos_in_robot': 'interface/Point3DStamped',
        'bbox2d': 'interface/Ball2DInfo',
        'pose_keypoints': 'interface/Point3D[33]',
        'hit_point': 'interface/Point3D',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'Point3DStamped'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'Point3DStamped'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'Point3DStamped'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'Ball2DInfo'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'Point3D'), 33),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'Point3D'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.user_id = kwargs.get('user_id', int())
        self.user_type = kwargs.get('user_type', int())
        from interface.msg import Point3DStamped
        self.pos_in_world = kwargs.get('pos_in_world', Point3DStamped())
        from interface.msg import Point3DStamped
        self.user_velocity = kwargs.get('user_velocity', Point3DStamped())
        from interface.msg import Point3DStamped
        self.pos_in_robot = kwargs.get('pos_in_robot', Point3DStamped())
        from interface.msg import Ball2DInfo
        self.bbox2d = kwargs.get('bbox2d', Ball2DInfo())
        from interface.msg import Point3D
        self.pose_keypoints = kwargs.get(
            'pose_keypoints',
            [Point3D() for x in range(33)]
        )
        from interface.msg import Point3D
        self.hit_point = kwargs.get('hit_point', Point3D())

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
        if self.user_id != other.user_id:
            return False
        if self.user_type != other.user_type:
            return False
        if self.pos_in_world != other.pos_in_world:
            return False
        if self.user_velocity != other.user_velocity:
            return False
        if self.pos_in_robot != other.pos_in_robot:
            return False
        if self.bbox2d != other.bbox2d:
            return False
        if self.pose_keypoints != other.pose_keypoints:
            return False
        if self.hit_point != other.hit_point:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def user_id(self):
        """Message field 'user_id'."""
        return self._user_id

    @user_id.setter
    def user_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'user_id' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'user_id' field must be an unsigned integer in [0, 4294967295]"
        self._user_id = value

    @builtins.property
    def user_type(self):
        """Message field 'user_type'."""
        return self._user_type

    @user_type.setter
    def user_type(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'user_type' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'user_type' field must be an unsigned integer in [0, 4294967295]"
        self._user_type = value

    @builtins.property
    def pos_in_world(self):
        """Message field 'pos_in_world'."""
        return self._pos_in_world

    @pos_in_world.setter
    def pos_in_world(self, value):
        if __debug__:
            from interface.msg import Point3DStamped
            assert \
                isinstance(value, Point3DStamped), \
                "The 'pos_in_world' field must be a sub message of type 'Point3DStamped'"
        self._pos_in_world = value

    @builtins.property
    def user_velocity(self):
        """Message field 'user_velocity'."""
        return self._user_velocity

    @user_velocity.setter
    def user_velocity(self, value):
        if __debug__:
            from interface.msg import Point3DStamped
            assert \
                isinstance(value, Point3DStamped), \
                "The 'user_velocity' field must be a sub message of type 'Point3DStamped'"
        self._user_velocity = value

    @builtins.property
    def pos_in_robot(self):
        """Message field 'pos_in_robot'."""
        return self._pos_in_robot

    @pos_in_robot.setter
    def pos_in_robot(self, value):
        if __debug__:
            from interface.msg import Point3DStamped
            assert \
                isinstance(value, Point3DStamped), \
                "The 'pos_in_robot' field must be a sub message of type 'Point3DStamped'"
        self._pos_in_robot = value

    @builtins.property
    def bbox2d(self):
        """Message field 'bbox2d'."""
        return self._bbox2d

    @bbox2d.setter
    def bbox2d(self, value):
        if __debug__:
            from interface.msg import Ball2DInfo
            assert \
                isinstance(value, Ball2DInfo), \
                "The 'bbox2d' field must be a sub message of type 'Ball2DInfo'"
        self._bbox2d = value

    @builtins.property
    def pose_keypoints(self):
        """Message field 'pose_keypoints'."""
        return self._pose_keypoints

    @pose_keypoints.setter
    def pose_keypoints(self, value):
        if __debug__:
            from interface.msg import Point3D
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
                 len(value) == 33 and
                 all(isinstance(v, Point3D) for v in value) and
                 True), \
                "The 'pose_keypoints' field must be a set or sequence with length 33 and each value of type 'Point3D'"
        self._pose_keypoints = value

    @builtins.property
    def hit_point(self):
        """Message field 'hit_point'."""
        return self._hit_point

    @hit_point.setter
    def hit_point(self, value):
        if __debug__:
            from interface.msg import Point3D
            assert \
                isinstance(value, Point3D), \
                "The 'hit_point' field must be a sub message of type 'Point3D'"
        self._hit_point = value
