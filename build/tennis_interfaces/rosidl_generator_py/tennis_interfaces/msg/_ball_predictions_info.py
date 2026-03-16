# generated from rosidl_generator_py/resource/_idl.py.em
# with input from tennis_interfaces:msg/BallPredictionsInfo.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_BallPredictionsInfo(type):
    """Metaclass of message 'BallPredictionsInfo'."""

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
            module = import_type_support('tennis_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'tennis_interfaces.msg.BallPredictionsInfo')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__ball_predictions_info
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__ball_predictions_info
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__ball_predictions_info
            cls._TYPE_SUPPORT = module.type_support_msg__msg__ball_predictions_info
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__ball_predictions_info

            from geometry_msgs.msg import Pose
            if Pose.__class__._TYPE_SUPPORT is None:
                Pose.__class__.__import_type_support__()

            from std_msgs.msg import Header
            if Header.__class__._TYPE_SUPPORT is None:
                Header.__class__.__import_type_support__()

            from tennis_interfaces.msg import BallReceivePoint
            if BallReceivePoint.__class__._TYPE_SUPPORT is None:
                BallReceivePoint.__class__.__import_type_support__()

            from tennis_interfaces.msg import BallTrajectoryPoints
            if BallTrajectoryPoints.__class__._TYPE_SUPPORT is None:
                BallTrajectoryPoints.__class__.__import_type_support__()

            from tennis_interfaces.msg import Point3DStamped
            if Point3DStamped.__class__._TYPE_SUPPORT is None:
                Point3DStamped.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'TRAJ_ID__DEFAULT': 0,
            'TRAJ_TYPE__DEFAULT': 0,
            'INIT_TIME_STAMP__DEFAULT': 0.0,
            'LAST_TIME_STAMP__DEFAULT': 0.0,
            'ROTATION_TYPE__DEFAULT': 0,
            'ROTATION_SPEED__DEFAULT': 0.0,
            'HIT_TYPE__DEFAULT': 0,
        }

    @property
    def TRAJ_ID__DEFAULT(cls):
        """Return default value for message field 'traj_id'."""
        return 0

    @property
    def TRAJ_TYPE__DEFAULT(cls):
        """Return default value for message field 'traj_type'."""
        return 0

    @property
    def INIT_TIME_STAMP__DEFAULT(cls):
        """Return default value for message field 'init_time_stamp'."""
        return 0.0

    @property
    def LAST_TIME_STAMP__DEFAULT(cls):
        """Return default value for message field 'last_time_stamp'."""
        return 0.0

    @property
    def ROTATION_TYPE__DEFAULT(cls):
        """Return default value for message field 'rotation_type'."""
        return 0

    @property
    def ROTATION_SPEED__DEFAULT(cls):
        """Return default value for message field 'rotation_speed'."""
        return 0.0

    @property
    def HIT_TYPE__DEFAULT(cls):
        """Return default value for message field 'hit_type'."""
        return 0


class BallPredictionsInfo(metaclass=Metaclass_BallPredictionsInfo):
    """Message class 'BallPredictionsInfo'."""

    __slots__ = [
        '_header',
        '_traj_id',
        '_traj_type',
        '_init_time_stamp',
        '_last_time_stamp',
        '_robot_pose',
        '_before_bounce_point',
        '_after_bounce_point_up',
        '_after_bounce_point_down',
        '_on_ground_point',
        '_bev_point',
        '_position_points_in_robot_frame',
        '_position_points_in_world_frame',
        '_velocity_current',
        '_velocity_average',
        '_over_net_point',
        '_rotation_current',
        '_rotation_type',
        '_rotation_speed',
        '_hit_type',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'traj_id': 'uint32',
        'traj_type': 'uint32',
        'init_time_stamp': 'double',
        'last_time_stamp': 'double',
        'robot_pose': 'geometry_msgs/Pose',
        'before_bounce_point': 'tennis_interfaces/BallReceivePoint[3]',
        'after_bounce_point_up': 'tennis_interfaces/BallReceivePoint[3]',
        'after_bounce_point_down': 'tennis_interfaces/BallReceivePoint[3]',
        'on_ground_point': 'tennis_interfaces/BallReceivePoint',
        'bev_point': 'tennis_interfaces/BallReceivePoint',
        'position_points_in_robot_frame': 'tennis_interfaces/BallTrajectoryPoints',
        'position_points_in_world_frame': 'tennis_interfaces/BallTrajectoryPoints',
        'velocity_current': 'tennis_interfaces/Point3DStamped',
        'velocity_average': 'tennis_interfaces/Point3DStamped',
        'over_net_point': 'tennis_interfaces/Point3DStamped',
        'rotation_current': 'tennis_interfaces/Point3DStamped',
        'rotation_type': 'uint32',
        'rotation_speed': 'float',
        'hit_type': 'uint32',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Pose'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.NamespacedType(['tennis_interfaces', 'msg'], 'BallReceivePoint'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.NamespacedType(['tennis_interfaces', 'msg'], 'BallReceivePoint'), 3),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.NamespacedType(['tennis_interfaces', 'msg'], 'BallReceivePoint'), 3),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['tennis_interfaces', 'msg'], 'BallReceivePoint'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['tennis_interfaces', 'msg'], 'BallReceivePoint'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['tennis_interfaces', 'msg'], 'BallTrajectoryPoints'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['tennis_interfaces', 'msg'], 'BallTrajectoryPoints'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['tennis_interfaces', 'msg'], 'Point3DStamped'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['tennis_interfaces', 'msg'], 'Point3DStamped'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['tennis_interfaces', 'msg'], 'Point3DStamped'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['tennis_interfaces', 'msg'], 'Point3DStamped'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.traj_id = kwargs.get(
            'traj_id', BallPredictionsInfo.TRAJ_ID__DEFAULT)
        self.traj_type = kwargs.get(
            'traj_type', BallPredictionsInfo.TRAJ_TYPE__DEFAULT)
        self.init_time_stamp = kwargs.get(
            'init_time_stamp', BallPredictionsInfo.INIT_TIME_STAMP__DEFAULT)
        self.last_time_stamp = kwargs.get(
            'last_time_stamp', BallPredictionsInfo.LAST_TIME_STAMP__DEFAULT)
        from geometry_msgs.msg import Pose
        self.robot_pose = kwargs.get('robot_pose', Pose())
        from tennis_interfaces.msg import BallReceivePoint
        self.before_bounce_point = kwargs.get(
            'before_bounce_point',
            [BallReceivePoint() for x in range(3)]
        )
        from tennis_interfaces.msg import BallReceivePoint
        self.after_bounce_point_up = kwargs.get(
            'after_bounce_point_up',
            [BallReceivePoint() for x in range(3)]
        )
        from tennis_interfaces.msg import BallReceivePoint
        self.after_bounce_point_down = kwargs.get(
            'after_bounce_point_down',
            [BallReceivePoint() for x in range(3)]
        )
        from tennis_interfaces.msg import BallReceivePoint
        self.on_ground_point = kwargs.get('on_ground_point', BallReceivePoint())
        from tennis_interfaces.msg import BallReceivePoint
        self.bev_point = kwargs.get('bev_point', BallReceivePoint())
        from tennis_interfaces.msg import BallTrajectoryPoints
        self.position_points_in_robot_frame = kwargs.get('position_points_in_robot_frame', BallTrajectoryPoints())
        from tennis_interfaces.msg import BallTrajectoryPoints
        self.position_points_in_world_frame = kwargs.get('position_points_in_world_frame', BallTrajectoryPoints())
        from tennis_interfaces.msg import Point3DStamped
        self.velocity_current = kwargs.get('velocity_current', Point3DStamped())
        from tennis_interfaces.msg import Point3DStamped
        self.velocity_average = kwargs.get('velocity_average', Point3DStamped())
        from tennis_interfaces.msg import Point3DStamped
        self.over_net_point = kwargs.get('over_net_point', Point3DStamped())
        from tennis_interfaces.msg import Point3DStamped
        self.rotation_current = kwargs.get('rotation_current', Point3DStamped())
        self.rotation_type = kwargs.get(
            'rotation_type', BallPredictionsInfo.ROTATION_TYPE__DEFAULT)
        self.rotation_speed = kwargs.get(
            'rotation_speed', BallPredictionsInfo.ROTATION_SPEED__DEFAULT)
        self.hit_type = kwargs.get(
            'hit_type', BallPredictionsInfo.HIT_TYPE__DEFAULT)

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
        if self.traj_id != other.traj_id:
            return False
        if self.traj_type != other.traj_type:
            return False
        if self.init_time_stamp != other.init_time_stamp:
            return False
        if self.last_time_stamp != other.last_time_stamp:
            return False
        if self.robot_pose != other.robot_pose:
            return False
        if self.before_bounce_point != other.before_bounce_point:
            return False
        if self.after_bounce_point_up != other.after_bounce_point_up:
            return False
        if self.after_bounce_point_down != other.after_bounce_point_down:
            return False
        if self.on_ground_point != other.on_ground_point:
            return False
        if self.bev_point != other.bev_point:
            return False
        if self.position_points_in_robot_frame != other.position_points_in_robot_frame:
            return False
        if self.position_points_in_world_frame != other.position_points_in_world_frame:
            return False
        if self.velocity_current != other.velocity_current:
            return False
        if self.velocity_average != other.velocity_average:
            return False
        if self.over_net_point != other.over_net_point:
            return False
        if self.rotation_current != other.rotation_current:
            return False
        if self.rotation_type != other.rotation_type:
            return False
        if self.rotation_speed != other.rotation_speed:
            return False
        if self.hit_type != other.hit_type:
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
    def traj_id(self):
        """Message field 'traj_id'."""
        return self._traj_id

    @traj_id.setter
    def traj_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'traj_id' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'traj_id' field must be an unsigned integer in [0, 4294967295]"
        self._traj_id = value

    @builtins.property
    def traj_type(self):
        """Message field 'traj_type'."""
        return self._traj_type

    @traj_type.setter
    def traj_type(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'traj_type' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'traj_type' field must be an unsigned integer in [0, 4294967295]"
        self._traj_type = value

    @builtins.property
    def init_time_stamp(self):
        """Message field 'init_time_stamp'."""
        return self._init_time_stamp

    @init_time_stamp.setter
    def init_time_stamp(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'init_time_stamp' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'init_time_stamp' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._init_time_stamp = value

    @builtins.property
    def last_time_stamp(self):
        """Message field 'last_time_stamp'."""
        return self._last_time_stamp

    @last_time_stamp.setter
    def last_time_stamp(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'last_time_stamp' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'last_time_stamp' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._last_time_stamp = value

    @builtins.property
    def robot_pose(self):
        """Message field 'robot_pose'."""
        return self._robot_pose

    @robot_pose.setter
    def robot_pose(self, value):
        if __debug__:
            from geometry_msgs.msg import Pose
            assert \
                isinstance(value, Pose), \
                "The 'robot_pose' field must be a sub message of type 'Pose'"
        self._robot_pose = value

    @builtins.property
    def before_bounce_point(self):
        """Message field 'before_bounce_point'."""
        return self._before_bounce_point

    @before_bounce_point.setter
    def before_bounce_point(self, value):
        if __debug__:
            from tennis_interfaces.msg import BallReceivePoint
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
                 len(value) == 3 and
                 all(isinstance(v, BallReceivePoint) for v in value) and
                 True), \
                "The 'before_bounce_point' field must be a set or sequence with length 3 and each value of type 'BallReceivePoint'"
        self._before_bounce_point = value

    @builtins.property
    def after_bounce_point_up(self):
        """Message field 'after_bounce_point_up'."""
        return self._after_bounce_point_up

    @after_bounce_point_up.setter
    def after_bounce_point_up(self, value):
        if __debug__:
            from tennis_interfaces.msg import BallReceivePoint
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
                 len(value) == 3 and
                 all(isinstance(v, BallReceivePoint) for v in value) and
                 True), \
                "The 'after_bounce_point_up' field must be a set or sequence with length 3 and each value of type 'BallReceivePoint'"
        self._after_bounce_point_up = value

    @builtins.property
    def after_bounce_point_down(self):
        """Message field 'after_bounce_point_down'."""
        return self._after_bounce_point_down

    @after_bounce_point_down.setter
    def after_bounce_point_down(self, value):
        if __debug__:
            from tennis_interfaces.msg import BallReceivePoint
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
                 len(value) == 3 and
                 all(isinstance(v, BallReceivePoint) for v in value) and
                 True), \
                "The 'after_bounce_point_down' field must be a set or sequence with length 3 and each value of type 'BallReceivePoint'"
        self._after_bounce_point_down = value

    @builtins.property
    def on_ground_point(self):
        """Message field 'on_ground_point'."""
        return self._on_ground_point

    @on_ground_point.setter
    def on_ground_point(self, value):
        if __debug__:
            from tennis_interfaces.msg import BallReceivePoint
            assert \
                isinstance(value, BallReceivePoint), \
                "The 'on_ground_point' field must be a sub message of type 'BallReceivePoint'"
        self._on_ground_point = value

    @builtins.property
    def bev_point(self):
        """Message field 'bev_point'."""
        return self._bev_point

    @bev_point.setter
    def bev_point(self, value):
        if __debug__:
            from tennis_interfaces.msg import BallReceivePoint
            assert \
                isinstance(value, BallReceivePoint), \
                "The 'bev_point' field must be a sub message of type 'BallReceivePoint'"
        self._bev_point = value

    @builtins.property
    def position_points_in_robot_frame(self):
        """Message field 'position_points_in_robot_frame'."""
        return self._position_points_in_robot_frame

    @position_points_in_robot_frame.setter
    def position_points_in_robot_frame(self, value):
        if __debug__:
            from tennis_interfaces.msg import BallTrajectoryPoints
            assert \
                isinstance(value, BallTrajectoryPoints), \
                "The 'position_points_in_robot_frame' field must be a sub message of type 'BallTrajectoryPoints'"
        self._position_points_in_robot_frame = value

    @builtins.property
    def position_points_in_world_frame(self):
        """Message field 'position_points_in_world_frame'."""
        return self._position_points_in_world_frame

    @position_points_in_world_frame.setter
    def position_points_in_world_frame(self, value):
        if __debug__:
            from tennis_interfaces.msg import BallTrajectoryPoints
            assert \
                isinstance(value, BallTrajectoryPoints), \
                "The 'position_points_in_world_frame' field must be a sub message of type 'BallTrajectoryPoints'"
        self._position_points_in_world_frame = value

    @builtins.property
    def velocity_current(self):
        """Message field 'velocity_current'."""
        return self._velocity_current

    @velocity_current.setter
    def velocity_current(self, value):
        if __debug__:
            from tennis_interfaces.msg import Point3DStamped
            assert \
                isinstance(value, Point3DStamped), \
                "The 'velocity_current' field must be a sub message of type 'Point3DStamped'"
        self._velocity_current = value

    @builtins.property
    def velocity_average(self):
        """Message field 'velocity_average'."""
        return self._velocity_average

    @velocity_average.setter
    def velocity_average(self, value):
        if __debug__:
            from tennis_interfaces.msg import Point3DStamped
            assert \
                isinstance(value, Point3DStamped), \
                "The 'velocity_average' field must be a sub message of type 'Point3DStamped'"
        self._velocity_average = value

    @builtins.property
    def over_net_point(self):
        """Message field 'over_net_point'."""
        return self._over_net_point

    @over_net_point.setter
    def over_net_point(self, value):
        if __debug__:
            from tennis_interfaces.msg import Point3DStamped
            assert \
                isinstance(value, Point3DStamped), \
                "The 'over_net_point' field must be a sub message of type 'Point3DStamped'"
        self._over_net_point = value

    @builtins.property
    def rotation_current(self):
        """Message field 'rotation_current'."""
        return self._rotation_current

    @rotation_current.setter
    def rotation_current(self, value):
        if __debug__:
            from tennis_interfaces.msg import Point3DStamped
            assert \
                isinstance(value, Point3DStamped), \
                "The 'rotation_current' field must be a sub message of type 'Point3DStamped'"
        self._rotation_current = value

    @builtins.property
    def rotation_type(self):
        """Message field 'rotation_type'."""
        return self._rotation_type

    @rotation_type.setter
    def rotation_type(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'rotation_type' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'rotation_type' field must be an unsigned integer in [0, 4294967295]"
        self._rotation_type = value

    @builtins.property
    def rotation_speed(self):
        """Message field 'rotation_speed'."""
        return self._rotation_speed

    @rotation_speed.setter
    def rotation_speed(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'rotation_speed' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'rotation_speed' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._rotation_speed = value

    @builtins.property
    def hit_type(self):
        """Message field 'hit_type'."""
        return self._hit_type

    @hit_type.setter
    def hit_type(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'hit_type' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'hit_type' field must be an unsigned integer in [0, 4294967295]"
        self._hit_type = value
