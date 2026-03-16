// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from interface:msg/TaskResponseNav.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "interface/msg/detail/task_response_nav__rosidl_typesupport_introspection_c.h"
#include "interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "interface/msg/detail/task_response_nav__functions.h"
#include "interface/msg/detail/task_response_nav__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `error_desc`
#include "rosidl_runtime_c/string_functions.h"
// Member `target_path`
#include "geometry_msgs/msg/pose.h"
// Member `target_path`
#include "geometry_msgs/msg/detail/pose__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  interface__msg__TaskResponseNav__init(message_memory);
}

void interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_fini_function(void * message_memory)
{
  interface__msg__TaskResponseNav__fini(message_memory);
}

size_t interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__size_function__TaskResponseNav__target_path(
  const void * untyped_member)
{
  const geometry_msgs__msg__Pose__Sequence * member =
    (const geometry_msgs__msg__Pose__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__get_const_function__TaskResponseNav__target_path(
  const void * untyped_member, size_t index)
{
  const geometry_msgs__msg__Pose__Sequence * member =
    (const geometry_msgs__msg__Pose__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__get_function__TaskResponseNav__target_path(
  void * untyped_member, size_t index)
{
  geometry_msgs__msg__Pose__Sequence * member =
    (geometry_msgs__msg__Pose__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__fetch_function__TaskResponseNav__target_path(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const geometry_msgs__msg__Pose * item =
    ((const geometry_msgs__msg__Pose *)
    interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__get_const_function__TaskResponseNav__target_path(untyped_member, index));
  geometry_msgs__msg__Pose * value =
    (geometry_msgs__msg__Pose *)(untyped_value);
  *value = *item;
}

void interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__assign_function__TaskResponseNav__target_path(
  void * untyped_member, size_t index, const void * untyped_value)
{
  geometry_msgs__msg__Pose * item =
    ((geometry_msgs__msg__Pose *)
    interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__get_function__TaskResponseNav__target_path(untyped_member, index));
  const geometry_msgs__msg__Pose * value =
    (const geometry_msgs__msg__Pose *)(untyped_value);
  *item = *value;
}

bool interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__resize_function__TaskResponseNav__target_path(
  void * untyped_member, size_t size)
{
  geometry_msgs__msg__Pose__Sequence * member =
    (geometry_msgs__msg__Pose__Sequence *)(untyped_member);
  geometry_msgs__msg__Pose__Sequence__fini(member);
  return geometry_msgs__msg__Pose__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_message_member_array[6] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__TaskResponseNav, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "control_seq",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__TaskResponseNav, control_seq),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "control_result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__TaskResponseNav, control_result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "error",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__TaskResponseNav, error),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "error_desc",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__TaskResponseNav, error_desc),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "target_path",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__TaskResponseNav, target_path),  // bytes offset in struct
    NULL,  // default value
    interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__size_function__TaskResponseNav__target_path,  // size() function pointer
    interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__get_const_function__TaskResponseNav__target_path,  // get_const(index) function pointer
    interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__get_function__TaskResponseNav__target_path,  // get(index) function pointer
    interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__fetch_function__TaskResponseNav__target_path,  // fetch(index, &value) function pointer
    interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__assign_function__TaskResponseNav__target_path,  // assign(index, value) function pointer
    interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__resize_function__TaskResponseNav__target_path  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_message_members = {
  "interface__msg",  // message namespace
  "TaskResponseNav",  // message name
  6,  // number of fields
  sizeof(interface__msg__TaskResponseNav),
  interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_message_member_array,  // message members
  interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_init_function,  // function to initialize message memory (memory has to be allocated)
  interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_message_type_support_handle = {
  0,
  &interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, TaskResponseNav)() {
  interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Pose)();
  if (!interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_message_type_support_handle.typesupport_identifier) {
    interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &interface__msg__TaskResponseNav__rosidl_typesupport_introspection_c__TaskResponseNav_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
