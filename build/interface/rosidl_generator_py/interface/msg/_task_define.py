# generated from rosidl_generator_py/resource/_idl.py.em
# with input from interface:msg/TaskDefine.idl
# generated code does not contain a copyright notice


# Import statements for member types

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_TaskDefine(type):
    """Metaclass of message 'TaskDefine'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
        'TASK_CONTROL_RESULT_UNKNOWN': 0,
        'TASK_CONTROL_RESULT_WAIT': 1,
        'TASK_CONTROL_RESULT_PROCESS': 2,
        'TASK_CONTROL_RESULT_SUCCESS': 3,
        'TASK_CONTROL_RESULT_FAILURE': 4,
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
                'interface.msg.TaskDefine')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__task_define
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__task_define
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__task_define
            cls._TYPE_SUPPORT = module.type_support_msg__msg__task_define
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__task_define

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
            'TASK_CONTROL_RESULT_UNKNOWN': cls.__constants['TASK_CONTROL_RESULT_UNKNOWN'],
            'TASK_CONTROL_RESULT_WAIT': cls.__constants['TASK_CONTROL_RESULT_WAIT'],
            'TASK_CONTROL_RESULT_PROCESS': cls.__constants['TASK_CONTROL_RESULT_PROCESS'],
            'TASK_CONTROL_RESULT_SUCCESS': cls.__constants['TASK_CONTROL_RESULT_SUCCESS'],
            'TASK_CONTROL_RESULT_FAILURE': cls.__constants['TASK_CONTROL_RESULT_FAILURE'],
        }

    @property
    def TASK_CONTROL_RESULT_UNKNOWN(self):
        """Message constant 'TASK_CONTROL_RESULT_UNKNOWN'."""
        return Metaclass_TaskDefine.__constants['TASK_CONTROL_RESULT_UNKNOWN']

    @property
    def TASK_CONTROL_RESULT_WAIT(self):
        """Message constant 'TASK_CONTROL_RESULT_WAIT'."""
        return Metaclass_TaskDefine.__constants['TASK_CONTROL_RESULT_WAIT']

    @property
    def TASK_CONTROL_RESULT_PROCESS(self):
        """Message constant 'TASK_CONTROL_RESULT_PROCESS'."""
        return Metaclass_TaskDefine.__constants['TASK_CONTROL_RESULT_PROCESS']

    @property
    def TASK_CONTROL_RESULT_SUCCESS(self):
        """Message constant 'TASK_CONTROL_RESULT_SUCCESS'."""
        return Metaclass_TaskDefine.__constants['TASK_CONTROL_RESULT_SUCCESS']

    @property
    def TASK_CONTROL_RESULT_FAILURE(self):
        """Message constant 'TASK_CONTROL_RESULT_FAILURE'."""
        return Metaclass_TaskDefine.__constants['TASK_CONTROL_RESULT_FAILURE']


class TaskDefine(metaclass=Metaclass_TaskDefine):
    """
    Message class 'TaskDefine'.

    Constants:
      TASK_CONTROL_RESULT_UNKNOWN
      TASK_CONTROL_RESULT_WAIT
      TASK_CONTROL_RESULT_PROCESS
      TASK_CONTROL_RESULT_SUCCESS
      TASK_CONTROL_RESULT_FAILURE
    """

    __slots__ = [
    ]

    _fields_and_field_types = {
    }

    SLOT_TYPES = (
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))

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
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)
