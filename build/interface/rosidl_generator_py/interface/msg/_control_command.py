# generated from rosidl_generator_py/resource/_idl.py.em
# with input from interface:msg/ControlCommand.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ControlCommand(type):
    """Metaclass of message 'ControlCommand'."""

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
                'interface.msg.ControlCommand')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__control_command
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__control_command
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__control_command
            cls._TYPE_SUPPORT = module.type_support_msg__msg__control_command
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__control_command

            from interface.msg import ActuatorCmd
            if ActuatorCmd.__class__._TYPE_SUPPORT is None:
                ActuatorCmd.__class__.__import_type_support__()

            from interface.msg import ChassisVelocityCmd
            if ChassisVelocityCmd.__class__._TYPE_SUPPORT is None:
                ChassisVelocityCmd.__class__.__import_type_support__()

            from interface.msg import MotorCmd
            if MotorCmd.__class__._TYPE_SUPPORT is None:
                MotorCmd.__class__.__import_type_support__()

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


class ControlCommand(metaclass=Metaclass_ControlCommand):
    """Message class 'ControlCommand'."""

    __slots__ = [
        '_header',
        '_control_mode',
        '_chassis_cmd',
        '_wheel_cmds',
        '_actuator_cmds',
        '_free_mode_active',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'control_mode': 'uint8',
        'chassis_cmd': 'interface/ChassisVelocityCmd',
        'wheel_cmds': 'sequence<interface/MotorCmd>',
        'actuator_cmds': 'sequence<interface/ActuatorCmd>',
        'free_mode_active': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'ChassisVelocityCmd'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'MotorCmd')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'ActuatorCmd')),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.control_mode = kwargs.get('control_mode', int())
        from interface.msg import ChassisVelocityCmd
        self.chassis_cmd = kwargs.get('chassis_cmd', ChassisVelocityCmd())
        self.wheel_cmds = kwargs.get('wheel_cmds', [])
        self.actuator_cmds = kwargs.get('actuator_cmds', [])
        self.free_mode_active = kwargs.get('free_mode_active', bool())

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
        if self.control_mode != other.control_mode:
            return False
        if self.chassis_cmd != other.chassis_cmd:
            return False
        if self.wheel_cmds != other.wheel_cmds:
            return False
        if self.actuator_cmds != other.actuator_cmds:
            return False
        if self.free_mode_active != other.free_mode_active:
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
    def control_mode(self):
        """Message field 'control_mode'."""
        return self._control_mode

    @control_mode.setter
    def control_mode(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'control_mode' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'control_mode' field must be an unsigned integer in [0, 255]"
        self._control_mode = value

    @builtins.property
    def chassis_cmd(self):
        """Message field 'chassis_cmd'."""
        return self._chassis_cmd

    @chassis_cmd.setter
    def chassis_cmd(self, value):
        if __debug__:
            from interface.msg import ChassisVelocityCmd
            assert \
                isinstance(value, ChassisVelocityCmd), \
                "The 'chassis_cmd' field must be a sub message of type 'ChassisVelocityCmd'"
        self._chassis_cmd = value

    @builtins.property
    def wheel_cmds(self):
        """Message field 'wheel_cmds'."""
        return self._wheel_cmds

    @wheel_cmds.setter
    def wheel_cmds(self, value):
        if __debug__:
            from interface.msg import MotorCmd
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
                 all(isinstance(v, MotorCmd) for v in value) and
                 True), \
                "The 'wheel_cmds' field must be a set or sequence and each value of type 'MotorCmd'"
        self._wheel_cmds = value

    @builtins.property
    def actuator_cmds(self):
        """Message field 'actuator_cmds'."""
        return self._actuator_cmds

    @actuator_cmds.setter
    def actuator_cmds(self, value):
        if __debug__:
            from interface.msg import ActuatorCmd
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
                 all(isinstance(v, ActuatorCmd) for v in value) and
                 True), \
                "The 'actuator_cmds' field must be a set or sequence and each value of type 'ActuatorCmd'"
        self._actuator_cmds = value

    @builtins.property
    def free_mode_active(self):
        """Message field 'free_mode_active'."""
        return self._free_mode_active

    @free_mode_active.setter
    def free_mode_active(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'free_mode_active' field must be of type 'bool'"
        self._free_mode_active = value
