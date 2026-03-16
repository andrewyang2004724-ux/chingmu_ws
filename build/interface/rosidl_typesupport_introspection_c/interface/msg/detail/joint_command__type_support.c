// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from interface:msg/JointCommand.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "interface/msg/detail/joint_command__rosidl_typesupport_introspection_c.h"
#include "interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "interface/msg/detail/joint_command__functions.h"
#include "interface/msg/detail/joint_command__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `angular_positions`
// Member `angular_velocities`
// Member `angular_accelerations`
// Member `angular_torques`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void interface__msg__JointCommand__rosidl_typesupport_introspection_c__JointCommand_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  interface__msg__JointCommand__init(message_memory);
}

void interface__msg__JointCommand__rosidl_typesupport_introspection_c__JointCommand_fini_function(void * message_memory)
{
  interface__msg__JointCommand__fini(message_memory);
}

size_t interface__msg__JointCommand__rosidl_typesupport_introspection_c__size_function__JointCommand__angular_positions(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_const_function__JointCommand__angular_positions(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_function__JointCommand__angular_positions(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__JointCommand__rosidl_typesupport_introspection_c__fetch_function__JointCommand__angular_positions(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_const_function__JointCommand__angular_positions(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void interface__msg__JointCommand__rosidl_typesupport_introspection_c__assign_function__JointCommand__angular_positions(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_function__JointCommand__angular_positions(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool interface__msg__JointCommand__rosidl_typesupport_introspection_c__resize_function__JointCommand__angular_positions(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t interface__msg__JointCommand__rosidl_typesupport_introspection_c__size_function__JointCommand__angular_velocities(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_const_function__JointCommand__angular_velocities(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_function__JointCommand__angular_velocities(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__JointCommand__rosidl_typesupport_introspection_c__fetch_function__JointCommand__angular_velocities(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_const_function__JointCommand__angular_velocities(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void interface__msg__JointCommand__rosidl_typesupport_introspection_c__assign_function__JointCommand__angular_velocities(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_function__JointCommand__angular_velocities(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool interface__msg__JointCommand__rosidl_typesupport_introspection_c__resize_function__JointCommand__angular_velocities(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t interface__msg__JointCommand__rosidl_typesupport_introspection_c__size_function__JointCommand__angular_accelerations(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_const_function__JointCommand__angular_accelerations(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_function__JointCommand__angular_accelerations(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__JointCommand__rosidl_typesupport_introspection_c__fetch_function__JointCommand__angular_accelerations(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_const_function__JointCommand__angular_accelerations(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void interface__msg__JointCommand__rosidl_typesupport_introspection_c__assign_function__JointCommand__angular_accelerations(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_function__JointCommand__angular_accelerations(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool interface__msg__JointCommand__rosidl_typesupport_introspection_c__resize_function__JointCommand__angular_accelerations(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

size_t interface__msg__JointCommand__rosidl_typesupport_introspection_c__size_function__JointCommand__angular_torques(
  const void * untyped_member)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_const_function__JointCommand__angular_torques(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__double__Sequence * member =
    (const rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_function__JointCommand__angular_torques(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__JointCommand__rosidl_typesupport_introspection_c__fetch_function__JointCommand__angular_torques(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_const_function__JointCommand__angular_torques(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void interface__msg__JointCommand__rosidl_typesupport_introspection_c__assign_function__JointCommand__angular_torques(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_function__JointCommand__angular_torques(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

bool interface__msg__JointCommand__rosidl_typesupport_introspection_c__resize_function__JointCommand__angular_torques(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__double__Sequence * member =
    (rosidl_runtime_c__double__Sequence *)(untyped_member);
  rosidl_runtime_c__double__Sequence__fini(member);
  return rosidl_runtime_c__double__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember interface__msg__JointCommand__rosidl_typesupport_introspection_c__JointCommand_message_member_array[7] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__JointCommand, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "angular_positions",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__JointCommand, angular_positions),  // bytes offset in struct
    NULL,  // default value
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__size_function__JointCommand__angular_positions,  // size() function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_const_function__JointCommand__angular_positions,  // get_const(index) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_function__JointCommand__angular_positions,  // get(index) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__fetch_function__JointCommand__angular_positions,  // fetch(index, &value) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__assign_function__JointCommand__angular_positions,  // assign(index, value) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__resize_function__JointCommand__angular_positions  // resize(index) function pointer
  },
  {
    "angular_velocities",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__JointCommand, angular_velocities),  // bytes offset in struct
    NULL,  // default value
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__size_function__JointCommand__angular_velocities,  // size() function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_const_function__JointCommand__angular_velocities,  // get_const(index) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_function__JointCommand__angular_velocities,  // get(index) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__fetch_function__JointCommand__angular_velocities,  // fetch(index, &value) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__assign_function__JointCommand__angular_velocities,  // assign(index, value) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__resize_function__JointCommand__angular_velocities  // resize(index) function pointer
  },
  {
    "angular_accelerations",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__JointCommand, angular_accelerations),  // bytes offset in struct
    NULL,  // default value
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__size_function__JointCommand__angular_accelerations,  // size() function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_const_function__JointCommand__angular_accelerations,  // get_const(index) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_function__JointCommand__angular_accelerations,  // get(index) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__fetch_function__JointCommand__angular_accelerations,  // fetch(index, &value) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__assign_function__JointCommand__angular_accelerations,  // assign(index, value) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__resize_function__JointCommand__angular_accelerations  // resize(index) function pointer
  },
  {
    "angular_torques",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__JointCommand, angular_torques),  // bytes offset in struct
    NULL,  // default value
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__size_function__JointCommand__angular_torques,  // size() function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_const_function__JointCommand__angular_torques,  // get_const(index) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__get_function__JointCommand__angular_torques,  // get(index) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__fetch_function__JointCommand__angular_torques,  // fetch(index, &value) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__assign_function__JointCommand__angular_torques,  // assign(index, value) function pointer
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__resize_function__JointCommand__angular_torques  // resize(index) function pointer
  },
  {
    "duration",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__JointCommand, duration),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "timestep",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__JointCommand, timestep),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers interface__msg__JointCommand__rosidl_typesupport_introspection_c__JointCommand_message_members = {
  "interface__msg",  // message namespace
  "JointCommand",  // message name
  7,  // number of fields
  sizeof(interface__msg__JointCommand),
  interface__msg__JointCommand__rosidl_typesupport_introspection_c__JointCommand_message_member_array,  // message members
  interface__msg__JointCommand__rosidl_typesupport_introspection_c__JointCommand_init_function,  // function to initialize message memory (memory has to be allocated)
  interface__msg__JointCommand__rosidl_typesupport_introspection_c__JointCommand_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t interface__msg__JointCommand__rosidl_typesupport_introspection_c__JointCommand_message_type_support_handle = {
  0,
  &interface__msg__JointCommand__rosidl_typesupport_introspection_c__JointCommand_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, JointCommand)() {
  interface__msg__JointCommand__rosidl_typesupport_introspection_c__JointCommand_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!interface__msg__JointCommand__rosidl_typesupport_introspection_c__JointCommand_message_type_support_handle.typesupport_identifier) {
    interface__msg__JointCommand__rosidl_typesupport_introspection_c__JointCommand_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &interface__msg__JointCommand__rosidl_typesupport_introspection_c__JointCommand_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
