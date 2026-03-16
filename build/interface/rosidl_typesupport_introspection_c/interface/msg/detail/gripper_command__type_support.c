// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from interface:msg/GripperCommand.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "interface/msg/detail/gripper_command__rosidl_typesupport_introspection_c.h"
#include "interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "interface/msg/detail/gripper_command__functions.h"
#include "interface/msg/detail/gripper_command__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `positions`
// Member `velocities`
// Member `currents`
// Member `forces`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void interface__msg__GripperCommand__rosidl_typesupport_introspection_c__GripperCommand_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  interface__msg__GripperCommand__init(message_memory);
}

void interface__msg__GripperCommand__rosidl_typesupport_introspection_c__GripperCommand_fini_function(void * message_memory)
{
  interface__msg__GripperCommand__fini(message_memory);
}

size_t interface__msg__GripperCommand__rosidl_typesupport_introspection_c__size_function__GripperCommand__positions(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_const_function__GripperCommand__positions(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_function__GripperCommand__positions(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__GripperCommand__rosidl_typesupport_introspection_c__fetch_function__GripperCommand__positions(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_const_function__GripperCommand__positions(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void interface__msg__GripperCommand__rosidl_typesupport_introspection_c__assign_function__GripperCommand__positions(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_function__GripperCommand__positions(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool interface__msg__GripperCommand__rosidl_typesupport_introspection_c__resize_function__GripperCommand__positions(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t interface__msg__GripperCommand__rosidl_typesupport_introspection_c__size_function__GripperCommand__velocities(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_const_function__GripperCommand__velocities(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_function__GripperCommand__velocities(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__GripperCommand__rosidl_typesupport_introspection_c__fetch_function__GripperCommand__velocities(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_const_function__GripperCommand__velocities(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void interface__msg__GripperCommand__rosidl_typesupport_introspection_c__assign_function__GripperCommand__velocities(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_function__GripperCommand__velocities(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool interface__msg__GripperCommand__rosidl_typesupport_introspection_c__resize_function__GripperCommand__velocities(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t interface__msg__GripperCommand__rosidl_typesupport_introspection_c__size_function__GripperCommand__currents(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_const_function__GripperCommand__currents(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_function__GripperCommand__currents(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__GripperCommand__rosidl_typesupport_introspection_c__fetch_function__GripperCommand__currents(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_const_function__GripperCommand__currents(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void interface__msg__GripperCommand__rosidl_typesupport_introspection_c__assign_function__GripperCommand__currents(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_function__GripperCommand__currents(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool interface__msg__GripperCommand__rosidl_typesupport_introspection_c__resize_function__GripperCommand__currents(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

size_t interface__msg__GripperCommand__rosidl_typesupport_introspection_c__size_function__GripperCommand__forces(
  const void * untyped_member)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_const_function__GripperCommand__forces(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__float__Sequence * member =
    (const rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_function__GripperCommand__forces(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__GripperCommand__rosidl_typesupport_introspection_c__fetch_function__GripperCommand__forces(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_const_function__GripperCommand__forces(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void interface__msg__GripperCommand__rosidl_typesupport_introspection_c__assign_function__GripperCommand__forces(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_function__GripperCommand__forces(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

bool interface__msg__GripperCommand__rosidl_typesupport_introspection_c__resize_function__GripperCommand__forces(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__float__Sequence * member =
    (rosidl_runtime_c__float__Sequence *)(untyped_member);
  rosidl_runtime_c__float__Sequence__fini(member);
  return rosidl_runtime_c__float__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember interface__msg__GripperCommand__rosidl_typesupport_introspection_c__GripperCommand_message_member_array[8] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__GripperCommand, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "active_gripper",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__GripperCommand, active_gripper),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "positions",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__GripperCommand, positions),  // bytes offset in struct
    NULL,  // default value
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__size_function__GripperCommand__positions,  // size() function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_const_function__GripperCommand__positions,  // get_const(index) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_function__GripperCommand__positions,  // get(index) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__fetch_function__GripperCommand__positions,  // fetch(index, &value) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__assign_function__GripperCommand__positions,  // assign(index, value) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__resize_function__GripperCommand__positions  // resize(index) function pointer
  },
  {
    "velocities",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__GripperCommand, velocities),  // bytes offset in struct
    NULL,  // default value
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__size_function__GripperCommand__velocities,  // size() function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_const_function__GripperCommand__velocities,  // get_const(index) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_function__GripperCommand__velocities,  // get(index) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__fetch_function__GripperCommand__velocities,  // fetch(index, &value) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__assign_function__GripperCommand__velocities,  // assign(index, value) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__resize_function__GripperCommand__velocities  // resize(index) function pointer
  },
  {
    "currents",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__GripperCommand, currents),  // bytes offset in struct
    NULL,  // default value
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__size_function__GripperCommand__currents,  // size() function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_const_function__GripperCommand__currents,  // get_const(index) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_function__GripperCommand__currents,  // get(index) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__fetch_function__GripperCommand__currents,  // fetch(index, &value) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__assign_function__GripperCommand__currents,  // assign(index, value) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__resize_function__GripperCommand__currents  // resize(index) function pointer
  },
  {
    "forces",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__GripperCommand, forces),  // bytes offset in struct
    NULL,  // default value
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__size_function__GripperCommand__forces,  // size() function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_const_function__GripperCommand__forces,  // get_const(index) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__get_function__GripperCommand__forces,  // get(index) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__fetch_function__GripperCommand__forces,  // fetch(index, &value) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__assign_function__GripperCommand__forces,  // assign(index, value) function pointer
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__resize_function__GripperCommand__forces  // resize(index) function pointer
  },
  {
    "running_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__GripperCommand, running_state),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "init_state",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__GripperCommand, init_state),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers interface__msg__GripperCommand__rosidl_typesupport_introspection_c__GripperCommand_message_members = {
  "interface__msg",  // message namespace
  "GripperCommand",  // message name
  8,  // number of fields
  sizeof(interface__msg__GripperCommand),
  interface__msg__GripperCommand__rosidl_typesupport_introspection_c__GripperCommand_message_member_array,  // message members
  interface__msg__GripperCommand__rosidl_typesupport_introspection_c__GripperCommand_init_function,  // function to initialize message memory (memory has to be allocated)
  interface__msg__GripperCommand__rosidl_typesupport_introspection_c__GripperCommand_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t interface__msg__GripperCommand__rosidl_typesupport_introspection_c__GripperCommand_message_type_support_handle = {
  0,
  &interface__msg__GripperCommand__rosidl_typesupport_introspection_c__GripperCommand_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, GripperCommand)() {
  interface__msg__GripperCommand__rosidl_typesupport_introspection_c__GripperCommand_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!interface__msg__GripperCommand__rosidl_typesupport_introspection_c__GripperCommand_message_type_support_handle.typesupport_identifier) {
    interface__msg__GripperCommand__rosidl_typesupport_introspection_c__GripperCommand_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &interface__msg__GripperCommand__rosidl_typesupport_introspection_c__GripperCommand_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
