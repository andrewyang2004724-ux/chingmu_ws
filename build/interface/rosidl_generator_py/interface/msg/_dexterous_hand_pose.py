# generated from rosidl_generator_py/resource/_idl.py.em
# with input from interface:msg/DexterousHandPose.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_DexterousHandPose(type):
    """Metaclass of message 'DexterousHandPose'."""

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
                'interface.msg.DexterousHandPose')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__dexterous_hand_pose
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__dexterous_hand_pose
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__dexterous_hand_pose
            cls._TYPE_SUPPORT = module.type_support_msg__msg__dexterous_hand_pose
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__dexterous_hand_pose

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


class DexterousHandPose(metaclass=Metaclass_DexterousHandPose):
    """Message class 'DexterousHandPose'."""

    __slots__ = [
        '_header',
        '_thumb',
        '_index',
        '_middle',
        '_ring',
        '_little',
        '_thumbyaw',
        '_thumbpitch',
        '_indexyaw',
        '_trifinger',
        '_thumbroll',
        '_indexroll',
        '_middleroll',
    ]

    _fields_and_field_types = {
        'header': 'std_msgs/Header',
        'thumb': 'float',
        'index': 'float',
        'middle': 'float',
        'ring': 'float',
        'little': 'float',
        'thumbyaw': 'float',
        'thumbpitch': 'float',
        'indexyaw': 'float',
        'trifinger': 'float',
        'thumbroll': 'float',
        'indexroll': 'float',
        'middleroll': 'float',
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
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from std_msgs.msg import Header
        self.header = kwargs.get('header', Header())
        self.thumb = kwargs.get('thumb', float())
        self.index = kwargs.get('index', float())
        self.middle = kwargs.get('middle', float())
        self.ring = kwargs.get('ring', float())
        self.little = kwargs.get('little', float())
        self.thumbyaw = kwargs.get('thumbyaw', float())
        self.thumbpitch = kwargs.get('thumbpitch', float())
        self.indexyaw = kwargs.get('indexyaw', float())
        self.trifinger = kwargs.get('trifinger', float())
        self.thumbroll = kwargs.get('thumbroll', float())
        self.indexroll = kwargs.get('indexroll', float())
        self.middleroll = kwargs.get('middleroll', float())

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
        if self.thumb != other.thumb:
            return False
        if self.index != other.index:
            return False
        if self.middle != other.middle:
            return False
        if self.ring != other.ring:
            return False
        if self.little != other.little:
            return False
        if self.thumbyaw != other.thumbyaw:
            return False
        if self.thumbpitch != other.thumbpitch:
            return False
        if self.indexyaw != other.indexyaw:
            return False
        if self.trifinger != other.trifinger:
            return False
        if self.thumbroll != other.thumbroll:
            return False
        if self.indexroll != other.indexroll:
            return False
        if self.middleroll != other.middleroll:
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
    def thumb(self):
        """Message field 'thumb'."""
        return self._thumb

    @thumb.setter
    def thumb(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'thumb' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'thumb' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._thumb = value

    @builtins.property
    def index(self):
        """Message field 'index'."""
        return self._index

    @index.setter
    def index(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'index' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'index' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._index = value

    @builtins.property
    def middle(self):
        """Message field 'middle'."""
        return self._middle

    @middle.setter
    def middle(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'middle' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'middle' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._middle = value

    @builtins.property
    def ring(self):
        """Message field 'ring'."""
        return self._ring

    @ring.setter
    def ring(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'ring' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'ring' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._ring = value

    @builtins.property
    def little(self):
        """Message field 'little'."""
        return self._little

    @little.setter
    def little(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'little' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'little' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._little = value

    @builtins.property
    def thumbyaw(self):
        """Message field 'thumbyaw'."""
        return self._thumbyaw

    @thumbyaw.setter
    def thumbyaw(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'thumbyaw' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'thumbyaw' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._thumbyaw = value

    @builtins.property
    def thumbpitch(self):
        """Message field 'thumbpitch'."""
        return self._thumbpitch

    @thumbpitch.setter
    def thumbpitch(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'thumbpitch' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'thumbpitch' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._thumbpitch = value

    @builtins.property
    def indexyaw(self):
        """Message field 'indexyaw'."""
        return self._indexyaw

    @indexyaw.setter
    def indexyaw(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'indexyaw' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'indexyaw' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._indexyaw = value

    @builtins.property
    def trifinger(self):
        """Message field 'trifinger'."""
        return self._trifinger

    @trifinger.setter
    def trifinger(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'trifinger' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'trifinger' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._trifinger = value

    @builtins.property
    def thumbroll(self):
        """Message field 'thumbroll'."""
        return self._thumbroll

    @thumbroll.setter
    def thumbroll(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'thumbroll' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'thumbroll' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._thumbroll = value

    @builtins.property
    def indexroll(self):
        """Message field 'indexroll'."""
        return self._indexroll

    @indexroll.setter
    def indexroll(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'indexroll' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'indexroll' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._indexroll = value

    @builtins.property
    def middleroll(self):
        """Message field 'middleroll'."""
        return self._middleroll

    @middleroll.setter
    def middleroll(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'middleroll' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'middleroll' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._middleroll = value
