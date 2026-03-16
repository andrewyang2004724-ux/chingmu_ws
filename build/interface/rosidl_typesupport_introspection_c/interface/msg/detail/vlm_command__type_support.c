// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from interface:msg/VlmCommand.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "interface/msg/detail/vlm_command__rosidl_typesupport_introspection_c.h"
#include "interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "interface/msg/detail/vlm_command__functions.h"
#include "interface/msg/detail/vlm_command__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `skill`
// Member `remark`
#include "std_msgs/msg/string.h"
// Member `skill`
// Member `remark`
#include "std_msgs/msg/detail/string__rosidl_typesupport_introspection_c.h"
// Member `origin`
// Member `target`
#include "interface/msg/bounding2_d.h"
// Member `origin`
// Member `target`
#include "interface/msg/detail/bounding2_d__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  interface__msg__VlmCommand__init(message_memory);
}

void interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_fini_function(void * message_memory)
{
  interface__msg__VlmCommand__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_message_member_array[5] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__VlmCommand, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "skill",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__VlmCommand, skill),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "origin",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__VlmCommand, origin),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "target",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__VlmCommand, target),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "remark",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__VlmCommand, remark),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_message_members = {
  "interface__msg",  // message namespace
  "VlmCommand",  // message name
  5,  // number of fields
  sizeof(interface__msg__VlmCommand),
  interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_message_member_array,  // message members
  interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_init_function,  // function to initialize message memory (memory has to be allocated)
  interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_message_type_support_handle = {
  0,
  &interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, VlmCommand)() {
  interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, String)();
  interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, Bounding2D)();
  interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, Bounding2D)();
  interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_message_member_array[4].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, String)();
  if (!interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_message_type_support_handle.typesupport_identifier) {
    interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &interface__msg__VlmCommand__rosidl_typesupport_introspection_c__VlmCommand_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
