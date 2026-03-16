# generated from rosidl_generator_py/resource/_idl.py.em
# with input from interface:msg/MotorStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_MotorStatus(type):
    """Metaclass of message 'MotorStatus'."""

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
                'interface.msg.MotorStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__motor_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__motor_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__motor_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__motor_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__motor_status

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class MotorStatus(metaclass=Metaclass_MotorStatus):
    """Message class 'MotorStatus'."""

    __slots__ = [
        '_node_id',
        '_run_mode',
        '_node_state',
        '_error_type',
        '_actual_value',
        '_target_value',
        '_timestamp',
    ]

    _fields_and_field_types = {
        'node_id': 'uint8',
        'run_mode': 'uint8',
        'node_state': 'uint8',
        'error_type': 'uint8',
        'actual_value': 'int32',
        'target_value': 'int32',
        'timestamp': 'uint64',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.node_id = kwargs.get('node_id', int())
        self.run_mode = kwargs.get('run_mode', int())
        self.node_state = kwargs.get('node_state', int())
        self.error_type = kwargs.get('error_type', int())
        self.actual_value = kwargs.get('actual_value', int())
        self.target_value = kwargs.get('target_value', int())
        self.timestamp = kwargs.get('timestamp', int())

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
        if self.node_id != other.node_id:
            return False
        if self.run_mode != other.run_mode:
            return False
        if self.node_state != other.node_state:
            return False
        if self.error_type != other.error_type:
            return False
        if self.actual_value != other.actual_value:
            return False
        if self.target_value != other.target_value:
            return False
        if self.timestamp != other.timestamp:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def node_id(self):
        """Message field 'node_id'."""
        return self._node_id

    @node_id.setter
    def node_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'node_id' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'node_id' field must be an unsigned integer in [0, 255]"
        self._node_id = value

    @builtins.property
    def run_mode(self):
        """Message field 'run_mode'."""
        return self._run_mode

    @run_mode.setter
    def run_mode(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'run_mode' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'run_mode' field must be an unsigned integer in [0, 255]"
        self._run_mode = value

    @builtins.property
    def node_state(self):
        """Message field 'node_state'."""
        return self._node_state

    @node_state.setter
    def node_state(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'node_state' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'node_state' field must be an unsigned integer in [0, 255]"
        self._node_state = value

    @builtins.property
    def error_type(self):
        """Message field 'error_type'."""
        return self._error_type

    @error_type.setter
    def error_type(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'error_type' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'error_type' field must be an unsigned integer in [0, 255]"
        self._error_type = value

    @builtins.property
    def actual_value(self):
        """Message field 'actual_value'."""
        return self._actual_value

    @actual_value.setter
    def actual_value(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'actual_value' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'actual_value' field must be an integer in [-2147483648, 2147483647]"
        self._actual_value = value

    @builtins.property
    def target_value(self):
        """Message field 'target_value'."""
        return self._target_value

    @target_value.setter
    def target_value(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'target_value' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'target_value' field must be an integer in [-2147483648, 2147483647]"
        self._target_value = value

    @builtins.property
    def timestamp(self):
        """Message field 'timestamp'."""
        return self._timestamp

    @timestamp.setter
    def timestamp(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'timestamp' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'timestamp' field must be an unsigned integer in [0, 18446744073709551615]"
        self._timestamp = value
