# generated from rosidl_generator_py/resource/_idl.py.em
# with input from interface:msg/MotionStatusReport.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

# Member 'wheel_vel'
# Member 'steer_pos'
# Member 'steer_vel'
# Member 'serving_wheel_vel'
import numpy  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_MotionStatusReport(type):
    """Metaclass of message 'MotionStatusReport'."""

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
                'interface.msg.MotionStatusReport')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__motion_status_report
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__motion_status_report
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__motion_status_report
            cls._TYPE_SUPPORT = module.type_support_msg__msg__motion_status_report
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__motion_status_report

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


class MotionStatusReport(metaclass=Metaclass_MotionStatusReport):
    """Message class 'MotionStatusReport'."""

    __slots__ = [
        '_header',
        '_imu_roll',
        '_imu_pitch',
        '_imu_ang_vel_x',
        '_imu_ang_vel_y',
        '_imu_ang_vel_z',
        '_lin_vel_x',
        '_lin_vel_y',
        '_ang_vel_z',
        '_wheel_vel',
        '_steer_pos',
        '_steer_vel',
        '_serving_pitch',
        '_serving_pitch_vel',
        '_serving_wheel_vel',
        '_serving_cooldown',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'imu_roll': 'float',
        'imu_pitch': 'float',
        'imu_ang_vel_x': 'float',
        'imu_ang_vel_y': 'float',
        'imu_ang_vel_z': 'float',
        'lin_vel_x': 'float',
        'lin_vel_y': 'float',
        'ang_vel_z': 'float',
        'wheel_vel': 'float[4]',
        'steer_pos': 'float[4]',
        'steer_vel': 'float[4]',
        'serving_pitch': 'float',
        'serving_pitch_vel': 'float',
        'serving_wheel_vel': 'float[2]',
        'serving_cooldown': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 4),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 4),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 4),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.Array(rosidl_parser.definition.BasicType('float'), 2),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.imu_roll = kwargs.get('imu_roll', float())
        self.imu_pitch = kwargs.get('imu_pitch', float())
        self.imu_ang_vel_x = kwargs.get('imu_ang_vel_x', float())
        self.imu_ang_vel_y = kwargs.get('imu_ang_vel_y', float())
        self.imu_ang_vel_z = kwargs.get('imu_ang_vel_z', float())
        self.lin_vel_x = kwargs.get('lin_vel_x', float())
        self.lin_vel_y = kwargs.get('lin_vel_y', float())
        self.ang_vel_z = kwargs.get('ang_vel_z', float())
        if 'wheel_vel' not in kwargs:
            self.wheel_vel = numpy.zeros(4, dtype=numpy.float32)
        else:
            self.wheel_vel = kwargs.get('wheel_vel')
        if 'steer_pos' not in kwargs:
            self.steer_pos = numpy.zeros(4, dtype=numpy.float32)
        else:
            self.steer_pos = kwargs.get('steer_pos')
        if 'steer_vel' not in kwargs:
            self.steer_vel = numpy.zeros(4, dtype=numpy.float32)
        else:
            self.steer_vel = kwargs.get('steer_vel')
        self.serving_pitch = kwargs.get('serving_pitch', float())
        self.serving_pitch_vel = kwargs.get('serving_pitch_vel', float())
        if 'serving_wheel_vel' not in kwargs:
            self.serving_wheel_vel = numpy.zeros(2, dtype=numpy.float32)
        else:
            self.serving_wheel_vel = kwargs.get('serving_wheel_vel')
        self.serving_cooldown = kwargs.get('serving_cooldown', float())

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
        if self.imu_roll != other.imu_roll:
            return False
        if self.imu_pitch != other.imu_pitch:
            return False
        if self.imu_ang_vel_x != other.imu_ang_vel_x:
            return False
        if self.imu_ang_vel_y != other.imu_ang_vel_y:
            return False
        if self.imu_ang_vel_z != other.imu_ang_vel_z:
            return False
        if self.lin_vel_x != other.lin_vel_x:
            return False
        if self.lin_vel_y != other.lin_vel_y:
            return False
        if self.ang_vel_z != other.ang_vel_z:
            return False
        if any(self.wheel_vel != other.wheel_vel):
            return False
        if any(self.steer_pos != other.steer_pos):
            return False
        if any(self.steer_vel != other.steer_vel):
            return False
        if self.serving_pitch != other.serving_pitch:
            return False
        if self.serving_pitch_vel != other.serving_pitch_vel:
            return False
        if any(self.serving_wheel_vel != other.serving_wheel_vel):
            return False
        if self.serving_cooldown != other.serving_cooldown:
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
    def imu_roll(self):
        """Message field 'imu_roll'."""
        return self._imu_roll

    @imu_roll.setter
    def imu_roll(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'imu_roll' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'imu_roll' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._imu_roll = value

    @builtins.property
    def imu_pitch(self):
        """Message field 'imu_pitch'."""
        return self._imu_pitch

    @imu_pitch.setter
    def imu_pitch(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'imu_pitch' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'imu_pitch' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._imu_pitch = value

    @builtins.property
    def imu_ang_vel_x(self):
        """Message field 'imu_ang_vel_x'."""
        return self._imu_ang_vel_x

    @imu_ang_vel_x.setter
    def imu_ang_vel_x(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'imu_ang_vel_x' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'imu_ang_vel_x' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._imu_ang_vel_x = value

    @builtins.property
    def imu_ang_vel_y(self):
        """Message field 'imu_ang_vel_y'."""
        return self._imu_ang_vel_y

    @imu_ang_vel_y.setter
    def imu_ang_vel_y(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'imu_ang_vel_y' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'imu_ang_vel_y' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._imu_ang_vel_y = value

    @builtins.property
    def imu_ang_vel_z(self):
        """Message field 'imu_ang_vel_z'."""
        return self._imu_ang_vel_z

    @imu_ang_vel_z.setter
    def imu_ang_vel_z(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'imu_ang_vel_z' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'imu_ang_vel_z' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._imu_ang_vel_z = value

    @builtins.property
    def lin_vel_x(self):
        """Message field 'lin_vel_x'."""
        return self._lin_vel_x

    @lin_vel_x.setter
    def lin_vel_x(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'lin_vel_x' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'lin_vel_x' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._lin_vel_x = value

    @builtins.property
    def lin_vel_y(self):
        """Message field 'lin_vel_y'."""
        return self._lin_vel_y

    @lin_vel_y.setter
    def lin_vel_y(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'lin_vel_y' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'lin_vel_y' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._lin_vel_y = value

    @builtins.property
    def ang_vel_z(self):
        """Message field 'ang_vel_z'."""
        return self._ang_vel_z

    @ang_vel_z.setter
    def ang_vel_z(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'ang_vel_z' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'ang_vel_z' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._ang_vel_z = value

    @builtins.property
    def wheel_vel(self):
        """Message field 'wheel_vel'."""
        return self._wheel_vel

    @wheel_vel.setter
    def wheel_vel(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'wheel_vel' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 4, \
                "The 'wheel_vel' numpy.ndarray() must have a size of 4"
            self._wheel_vel = value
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
                 len(value) == 4 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'wheel_vel' field must be a set or sequence with length 4 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._wheel_vel = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def steer_pos(self):
        """Message field 'steer_pos'."""
        return self._steer_pos

    @steer_pos.setter
    def steer_pos(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'steer_pos' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 4, \
                "The 'steer_pos' numpy.ndarray() must have a size of 4"
            self._steer_pos = value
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
                 len(value) == 4 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'steer_pos' field must be a set or sequence with length 4 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._steer_pos = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def steer_vel(self):
        """Message field 'steer_vel'."""
        return self._steer_vel

    @steer_vel.setter
    def steer_vel(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'steer_vel' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 4, \
                "The 'steer_vel' numpy.ndarray() must have a size of 4"
            self._steer_vel = value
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
                 len(value) == 4 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'steer_vel' field must be a set or sequence with length 4 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._steer_vel = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def serving_pitch(self):
        """Message field 'serving_pitch'."""
        return self._serving_pitch

    @serving_pitch.setter
    def serving_pitch(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'serving_pitch' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'serving_pitch' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._serving_pitch = value

    @builtins.property
    def serving_pitch_vel(self):
        """Message field 'serving_pitch_vel'."""
        return self._serving_pitch_vel

    @serving_pitch_vel.setter
    def serving_pitch_vel(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'serving_pitch_vel' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'serving_pitch_vel' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._serving_pitch_vel = value

    @builtins.property
    def serving_wheel_vel(self):
        """Message field 'serving_wheel_vel'."""
        return self._serving_wheel_vel

    @serving_wheel_vel.setter
    def serving_wheel_vel(self, value):
        if isinstance(value, numpy.ndarray):
            assert value.dtype == numpy.float32, \
                "The 'serving_wheel_vel' numpy.ndarray() must have the dtype of 'numpy.float32'"
            assert value.size == 2, \
                "The 'serving_wheel_vel' numpy.ndarray() must have a size of 2"
            self._serving_wheel_vel = value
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
                 len(value) == 2 and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'serving_wheel_vel' field must be a set or sequence with length 2 and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._serving_wheel_vel = numpy.array(value, dtype=numpy.float32)

    @builtins.property
    def serving_cooldown(self):
        """Message field 'serving_cooldown'."""
        return self._serving_cooldown

    @serving_cooldown.setter
    def serving_cooldown(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'serving_cooldown' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'serving_cooldown' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._serving_cooldown = value
