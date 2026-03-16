// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from interface:msg/TaskResponseMan.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "interface/msg/detail/task_response_man__rosidl_typesupport_introspection_c.h"
#include "interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "interface/msg/detail/task_response_man__functions.h"
#include "interface/msg/detail/task_response_man__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `error_desc`
#include "rosidl_runtime_c/string_functions.h"
// Member `target_pose`
#include "geometry_msgs/msg/pose_stamped.h"
// Member `target_pose`
#include "geometry_msgs/msg/detail/pose_stamped__rosidl_typesupport_introspection_c.h"
// Member `target_object`
// Member `target_place`
#include "interface/msg/task_param.h"
// Member `target_object`
// Member `target_place`
#include "interface/msg/detail/task_param__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  interface__msg__TaskResponseMan__init(message_memory);
}

void interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_fini_function(void * message_memory)
{
  interface__msg__TaskResponseMan__fini(message_memory);
}

size_t interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__size_function__TaskResponseMan__target_object(
  const void * untyped_member)
{
  const interface__msg__TaskParam__Sequence * member =
    (const interface__msg__TaskParam__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__get_const_function__TaskResponseMan__target_object(
  const void * untyped_member, size_t index)
{
  const interface__msg__TaskParam__Sequence * member =
    (const interface__msg__TaskParam__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__get_function__TaskResponseMan__target_object(
  void * untyped_member, size_t index)
{
  interface__msg__TaskParam__Sequence * member =
    (interface__msg__TaskParam__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__fetch_function__TaskResponseMan__target_object(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const interface__msg__TaskParam * item =
    ((const interface__msg__TaskParam *)
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__get_const_function__TaskResponseMan__target_object(untyped_member, index));
  interface__msg__TaskParam * value =
    (interface__msg__TaskParam *)(untyped_value);
  *value = *item;
}

void interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__assign_function__TaskResponseMan__target_object(
  void * untyped_member, size_t index, const void * untyped_value)
{
  interface__msg__TaskParam * item =
    ((interface__msg__TaskParam *)
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__get_function__TaskResponseMan__target_object(untyped_member, index));
  const interface__msg__TaskParam * value =
    (const interface__msg__TaskParam *)(untyped_value);
  *item = *value;
}

bool interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__resize_function__TaskResponseMan__target_object(
  void * untyped_member, size_t size)
{
  interface__msg__TaskParam__Sequence * member =
    (interface__msg__TaskParam__Sequence *)(untyped_member);
  interface__msg__TaskParam__Sequence__fini(member);
  return interface__msg__TaskParam__Sequence__init(member, size);
}

size_t interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__size_function__TaskResponseMan__target_place(
  const void * untyped_member)
{
  const interface__msg__TaskParam__Sequence * member =
    (const interface__msg__TaskParam__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__get_const_function__TaskResponseMan__target_place(
  const void * untyped_member, size_t index)
{
  const interface__msg__TaskParam__Sequence * member =
    (const interface__msg__TaskParam__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__get_function__TaskResponseMan__target_place(
  void * untyped_member, size_t index)
{
  interface__msg__TaskParam__Sequence * member =
    (interface__msg__TaskParam__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__fetch_function__TaskResponseMan__target_place(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const interface__msg__TaskParam * item =
    ((const interface__msg__TaskParam *)
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__get_const_function__TaskResponseMan__target_place(untyped_member, index));
  interface__msg__TaskParam * value =
    (interface__msg__TaskParam *)(untyped_value);
  *value = *item;
}

void interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__assign_function__TaskResponseMan__target_place(
  void * untyped_member, size_t index, const void * untyped_value)
{
  interface__msg__TaskParam * item =
    ((interface__msg__TaskParam *)
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__get_function__TaskResponseMan__target_place(untyped_member, index));
  const interface__msg__TaskParam * value =
    (const interface__msg__TaskParam *)(untyped_value);
  *item = *value;
}

bool interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__resize_function__TaskResponseMan__target_place(
  void * untyped_member, size_t size)
{
  interface__msg__TaskParam__Sequence * member =
    (interface__msg__TaskParam__Sequence *)(untyped_member);
  interface__msg__TaskParam__Sequence__fini(member);
  return interface__msg__TaskParam__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_message_member_array[8] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__TaskResponseMan, header),  // bytes offset in struct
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
    offsetof(interface__msg__TaskResponseMan, control_seq),  // bytes offset in struct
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
    offsetof(interface__msg__TaskResponseMan, control_result),  // bytes offset in struct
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
    offsetof(interface__msg__TaskResponseMan, error),  // bytes offset in struct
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
    offsetof(interface__msg__TaskResponseMan, error_desc),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "target_pose",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__TaskResponseMan, target_pose),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "target_object",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__TaskResponseMan, target_object),  // bytes offset in struct
    NULL,  // default value
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__size_function__TaskResponseMan__target_object,  // size() function pointer
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__get_const_function__TaskResponseMan__target_object,  // get_const(index) function pointer
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__get_function__TaskResponseMan__target_object,  // get(index) function pointer
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__fetch_function__TaskResponseMan__target_object,  // fetch(index, &value) function pointer
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__assign_function__TaskResponseMan__target_object,  // assign(index, value) function pointer
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__resize_function__TaskResponseMan__target_object  // resize(index) function pointer
  },
  {
    "target_place",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__TaskResponseMan, target_place),  // bytes offset in struct
    NULL,  // default value
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__size_function__TaskResponseMan__target_place,  // size() function pointer
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__get_const_function__TaskResponseMan__target_place,  // get_const(index) function pointer
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__get_function__TaskResponseMan__target_place,  // get(index) function pointer
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__fetch_function__TaskResponseMan__target_place,  // fetch(index, &value) function pointer
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__assign_function__TaskResponseMan__target_place,  // assign(index, value) function pointer
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__resize_function__TaskResponseMan__target_place  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_message_members = {
  "interface__msg",  // message namespace
  "TaskResponseMan",  // message name
  8,  // number of fields
  sizeof(interface__msg__TaskResponseMan),
  interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_message_member_array,  // message members
  interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_init_function,  // function to initialize message memory (memory has to be allocated)
  interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_message_type_support_handle = {
  0,
  &interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, TaskResponseMan)() {
  interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, PoseStamped)();
  interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_message_member_array[6].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, TaskParam)();
  interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_message_member_array[7].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, TaskParam)();
  if (!interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_message_type_support_handle.typesupport_identifier) {
    interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &interface__msg__TaskResponseMan__rosidl_typesupport_introspection_c__TaskResponseMan_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
