# generated from rosidl_generator_py/resource/_idl.py.em
# with input from interface:msg/GripperCommand.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'positions'
# Member 'velocities'
# Member 'currents'
# Member 'forces'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_GripperCommand(type):
    """Metaclass of message 'GripperCommand'."""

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
                'interface.msg.GripperCommand')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__gripper_command
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__gripper_command
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__gripper_command
            cls._TYPE_SUPPORT = module.type_support_msg__msg__gripper_command
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__gripper_command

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


class GripperCommand(metaclass=Metaclass_GripperCommand):
    """Message class 'GripperCommand'."""

    __slots__ = [
        '_header',
        '_active_gripper',
        '_positions',
        '_velocities',
        '_currents',
        '_forces',
        '_running_state',
        '_init_state',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'active_gripper': 'uint16',
        'positions': 'sequence<float>',
        'velocities': 'sequence<float>',
        'currents': 'sequence<float>',
        'forces': 'sequence<float>',
        'running_state': 'uint16',
        'init_state': 'uint16',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('float')),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.active_gripper = kwargs.get('active_gripper', int())
        self.positions = array.array('f', kwargs.get('positions', []))
        self.velocities = array.array('f', kwargs.get('velocities', []))
        self.currents = array.array('f', kwargs.get('currents', []))
        self.forces = array.array('f', kwargs.get('forces', []))
        self.running_state = kwargs.get('running_state', int())
        self.init_state = kwargs.get('init_state', int())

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
        if self.active_gripper != other.active_gripper:
            return False
        if self.positions != other.positions:
            return False
        if self.velocities != other.velocities:
            return False
        if self.currents != other.currents:
            return False
        if self.forces != other.forces:
            return False
        if self.running_state != other.running_state:
            return False
        if self.init_state != other.init_state:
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
    def active_gripper(self):
        """Message field 'active_gripper'."""
        return self._active_gripper

    @active_gripper.setter
    def active_gripper(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'active_gripper' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'active_gripper' field must be an unsigned integer in [0, 65535]"
        self._active_gripper = value

    @builtins.property
    def positions(self):
        """Message field 'positions'."""
        return self._positions

    @positions.setter
    def positions(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'positions' array.array() must have the type code of 'f'"
            self._positions = value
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
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'positions' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._positions = array.array('f', value)

    @builtins.property
    def velocities(self):
        """Message field 'velocities'."""
        return self._velocities

    @velocities.setter
    def velocities(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'velocities' array.array() must have the type code of 'f'"
            self._velocities = value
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
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'velocities' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._velocities = array.array('f', value)

    @builtins.property
    def currents(self):
        """Message field 'currents'."""
        return self._currents

    @currents.setter
    def currents(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'currents' array.array() must have the type code of 'f'"
            self._currents = value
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
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'currents' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._currents = array.array('f', value)

    @builtins.property
    def forces(self):
        """Message field 'forces'."""
        return self._forces

    @forces.setter
    def forces(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'f', \
                "The 'forces' array.array() must have the type code of 'f'"
            self._forces = value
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
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -3.402823466e+38 or val > 3.402823466e+38) or math.isinf(val) for val in value)), \
                "The 'forces' field must be a set or sequence and each value of type 'float' and each float in [-340282346600000016151267322115014000640.000000, 340282346600000016151267322115014000640.000000]"
        self._forces = array.array('f', value)

    @builtins.property
    def running_state(self):
        """Message field 'running_state'."""
        return self._running_state

    @running_state.setter
    def running_state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'running_state' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'running_state' field must be an unsigned integer in [0, 65535]"
        self._running_state = value

    @builtins.property
    def init_state(self):
        """Message field 'init_state'."""
        return self._init_state

    @init_state.setter
    def init_state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'init_state' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'init_state' field must be an unsigned integer in [0, 65535]"
        self._init_state = value
