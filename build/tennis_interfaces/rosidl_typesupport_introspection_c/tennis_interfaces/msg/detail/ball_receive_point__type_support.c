// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from tennis_interfaces:msg/BallReceivePoint.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "tennis_interfaces/msg/detail/ball_receive_point__rosidl_typesupport_introspection_c.h"
#include "tennis_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "tennis_interfaces/msg/detail/ball_receive_point__functions.h"
#include "tennis_interfaces/msg/detail/ball_receive_point__struct.h"


// Include directives for member types
// Member `point`
#include "tennis_interfaces/msg/point3_d_stamped.h"
// Member `point`
#include "tennis_interfaces/msg/detail/point3_d_stamped__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void tennis_interfaces__msg__BallReceivePoint__rosidl_typesupport_introspection_c__BallReceivePoint_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  tennis_interfaces__msg__BallReceivePoint__init(message_memory);
}

void tennis_interfaces__msg__BallReceivePoint__rosidl_typesupport_introspection_c__BallReceivePoint_fini_function(void * message_memory)
{
  tennis_interfaces__msg__BallReceivePoint__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember tennis_interfaces__msg__BallReceivePoint__rosidl_typesupport_introspection_c__BallReceivePoint_message_member_array[2] = {
  {
    "point",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallReceivePoint, point),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "score",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallReceivePoint, score),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers tennis_interfaces__msg__BallReceivePoint__rosidl_typesupport_introspection_c__BallReceivePoint_message_members = {
  "tennis_interfaces__msg",  // message namespace
  "BallReceivePoint",  // message name
  2,  // number of fields
  sizeof(tennis_interfaces__msg__BallReceivePoint),
  tennis_interfaces__msg__BallReceivePoint__rosidl_typesupport_introspection_c__BallReceivePoint_message_member_array,  // message members
  tennis_interfaces__msg__BallReceivePoint__rosidl_typesupport_introspection_c__BallReceivePoint_init_function,  // function to initialize message memory (memory has to be allocated)
  tennis_interfaces__msg__BallReceivePoint__rosidl_typesupport_introspection_c__BallReceivePoint_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t tennis_interfaces__msg__BallReceivePoint__rosidl_typesupport_introspection_c__BallReceivePoint_message_type_support_handle = {
  0,
  &tennis_interfaces__msg__BallReceivePoint__rosidl_typesupport_introspection_c__BallReceivePoint_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_tennis_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, BallReceivePoint)() {
  tennis_interfaces__msg__BallReceivePoint__rosidl_typesupport_introspection_c__BallReceivePoint_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, Point3DStamped)();
  if (!tennis_interfaces__msg__BallReceivePoint__rosidl_typesupport_introspection_c__BallReceivePoint_message_type_support_handle.typesupport_identifier) {
    tennis_interfaces__msg__BallReceivePoint__rosidl_typesupport_introspection_c__BallReceivePoint_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &tennis_interfaces__msg__BallReceivePoint__rosidl_typesupport_introspection_c__BallReceivePoint_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
