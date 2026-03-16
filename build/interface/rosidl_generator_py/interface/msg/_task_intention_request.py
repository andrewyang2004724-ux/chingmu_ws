# generated from rosidl_generator_py/resource/_idl.py.em
# with input from interface:msg/TaskIntentionRequest.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_TaskIntentionRequest(type):
    """Metaclass of message 'TaskIntentionRequest'."""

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
                'interface.msg.TaskIntentionRequest')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__task_intention_request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__task_intention_request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__task_intention_request
            cls._TYPE_SUPPORT = module.type_support_msg__msg__task_intention_request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__task_intention_request

            from geometry_msgs.msg import Pose
            if Pose.__class__._TYPE_SUPPORT is None:
                Pose.__class__.__import_type_support__()

            from interface.msg import CustomDetection
            if CustomDetection.__class__._TYPE_SUPPORT is None:
                CustomDetection.__class__.__import_type_support__()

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


class TaskIntentionRequest(metaclass=Metaclass_TaskIntentionRequest):
    """Message class 'TaskIntentionRequest'."""

    __slots__ = [
        '_header',
        '_control_seq',
        '_control_id',
        '_control_enable',
        '_target_place',
        '_target_object',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'control_seq': 'uint32',
        'control_id': 'uint64',
        'control_enable': 'boolean',
        'target_place': 'geometry_msgs/Pose',
        'target_object': 'interface/CustomDetection',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['std_msgs', 'msg'], 'Header'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint64'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['geometry_msgs', 'msg'], 'Pose'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['interface', 'msg'], 'CustomDetection'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.control_seq = kwargs.get('control_seq', int())
        self.control_id = kwargs.get('control_id', int())
        self.control_enable = kwargs.get('control_enable', bool())
        from geometry_msgs.msg import Pose
        self.target_place = kwargs.get('target_place', Pose())
        from interface.msg import CustomDetection
        self.target_object = kwargs.get('target_object', CustomDetection())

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
        if self.control_id != other.control_id:
            return False
        if self.control_enable != other.control_enable:
            return False
        if self.target_place != other.target_place:
            return False
        if self.target_object != other.target_object:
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
    def control_id(self):
        """Message field 'control_id'."""
        return self._control_id

    @control_id.setter
    def control_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'control_id' field must be of type 'int'"
            assert value >= 0 and value < 18446744073709551616, \
                "The 'control_id' field must be an unsigned integer in [0, 18446744073709551615]"
        self._control_id = value

    @builtins.property
    def control_enable(self):
        """Message field 'control_enable'."""
        return self._control_enable

    @control_enable.setter
    def control_enable(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'control_enable' field must be of type 'bool'"
        self._control_enable = value

    @builtins.property
    def target_place(self):
        """Message field 'target_place'."""
        return self._target_place

    @target_place.setter
    def target_place(self, value):
        if __debug__:
            from geometry_msgs.msg import Pose
            assert \
                isinstance(value, Pose), \
                "The 'target_place' field must be a sub message of type 'Pose'"
        self._target_place = value

    @builtins.property
    def target_object(self):
        """Message field 'target_object'."""
        return self._target_object

    @target_object.setter
    def target_object(self, value):
        if __debug__:
            from interface.msg import CustomDetection
            assert \
                isinstance(value, CustomDetection), \
                "The 'target_object' field must be a sub message of type 'CustomDetection'"
        self._target_object = value
