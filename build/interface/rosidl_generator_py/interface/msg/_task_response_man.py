# generated from rosidl_generator_py/resource/_idl.py.em
# with input from interface:msg/TaskResponseMan.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_TaskResponseMan(type):
    """Metaclass of message 'TaskResponseMan'."""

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
                'interface.msg.TaskResponseMan')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__task_response_man
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__task_response_man
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__task_response_man
            cls._TYPE_SUPPORT = module.type_support_msg__msg__task_response_man
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__task_response_man

            from geometry_msgs.msg import PoseStamped
            if PoseStamped.__class__._TYPE_SUPPORT is None:
                PoseStamped.__class__.__import_type_support__()

            from interface.msg import TaskParam
            if TaskParam.__class__._TYPE_SUPPORT is None:
                TaskParam.__class__.__import_type_support__()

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


class TaskResponseMan(metaclass=Metaclass_TaskResponseMan):
    """Message class 'TaskResponseMan'."""

    __slots__ = [
        '_header',
        '_control_seq',
        '_control_result',
        '_error',
        '_error_desc',
        '_target_pose',
        '_target_object',
        '_target_place',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'control_seq': 'uint32',
        'control_result': 'uint8',
        'error': 'int32',
        'error_desc': 'string',
        'target_pose': 'geometry_msgs/PoseStamped',
        'target_object': 'sequence<interface/TaskParam>',
        'target_place': 'sequence<interface/TaskParam>',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('int32'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'PoseStamped'),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'TaskParam')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'TaskParam')),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.control_seq = kwargs.get('control_seq', int())
        self.control_result = kwargs.get('control_result', int())
        self.error = kwargs.get('error', int())
        self.error_desc = kwargs.get('error_desc', str())
        from geometry_msgs.msg import PoseStamped
        self.target_pose = kwargs.get('target_pose', PoseStamped())
        self.target_object = kwargs.get('target_object', [])
        self.target_place = kwargs.get('target_place', [])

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
        if self.control_seq != other.control_seq:
            return False
        if self.control_result != other.control_result:
            return False
        if self.error != other.error:
            return False
        if self.error_desc != other.error_desc:
            return False
        if self.target_pose != other.target_pose:
            return False
        if self.target_object != other.target_object:
            return False
        if self.target_place != other.target_place:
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
    def control_seq(self):
        """Message field 'control_seq'."""
        return self._control_seq

    @control_seq.setter
    def control_seq(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'control_seq' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'control_seq' field must be an unsigned integer in [0, 4294967295]"
        self._control_seq = value

    @builtins.property
    def control_result(self):
        """Message field 'control_result'."""
        return self._control_result

    @control_result.setter
    def control_result(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'control_result' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'control_result' field must be an unsigned integer in [0, 255]"
        self._control_result = value

    @builtins.property
    def error(self):
        """Message field 'error'."""
        return self._error

    @error.setter
    def error(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'error' field must be of type 'int'"
            assert value >= -2147483648 and value < 2147483648, \
                "The 'error' field must be an integer in [-2147483648, 2147483647]"
        self._error = value

    @builtins.property
    def error_desc(self):
        """Message field 'error_desc'."""
        return self._error_desc

    @error_desc.setter
    def error_desc(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'error_desc' field must be of type 'str'"
        self._error_desc = value

    @builtins.property
    def target_pose(self):
        """Message field 'target_pose'."""
        return self._target_pose

    @target_pose.setter
    def target_pose(self, value):
        if __debug__:
            from geometry_msgs.msg import PoseStamped
            assert \
                isinstance(value, PoseStamped), \
                "The 'target_pose' field must be a sub message of type 'PoseStamped'"
        self._target_pose = value

    @builtins.property
    def target_object(self):
        """Message field 'target_object'."""
        return self._target_object

    @target_object.setter
    def target_object(self, value):
        if __debug__:
            from interface.msg import TaskParam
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
                 all(isinstance(v, TaskParam) for v in value) and
                 True), \
                "The 'target_object' field must be a set or sequence and each value of type 'TaskParam'"
        self._target_object = value

    @builtins.property
    def target_place(self):
        """Message field 'target_place'."""
        return self._target_place

    @target_place.setter
    def target_place(self, value):
        if __debug__:
            from interface.msg import TaskParam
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
                 all(isinstance(v, TaskParam) for v in value) and
                 True), \
                "The 'target_place' field must be a set or sequence and each value of type 'TaskParam'"
        self._target_place = value
