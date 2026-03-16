// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from interface:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "interface/msg/detail/control_command__rosidl_typesupport_introspection_c.h"
#include "interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "interface/msg/detail/control_command__functions.h"
#include "interface/msg/detail/control_command__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `chassis_cmd`
#include "interface/msg/chassis_velocity_cmd.h"
// Member `chassis_cmd`
#include "interface/msg/detail/chassis_velocity_cmd__rosidl_typesupport_introspection_c.h"
// Member `wheel_cmds`
#include "interface/msg/motor_cmd.h"
// Member `wheel_cmds`
#include "interface/msg/detail/motor_cmd__rosidl_typesupport_introspection_c.h"
// Member `actuator_cmds`
#include "interface/msg/actuator_cmd.h"
// Member `actuator_cmds`
#include "interface/msg/detail/actuator_cmd__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  interface__msg__ControlCommand__init(message_memory);
}

void interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_fini_function(void * message_memory)
{
  interface__msg__ControlCommand__fini(message_memory);
}

size_t interface__msg__ControlCommand__rosidl_typesupport_introspection_c__size_function__ControlCommand__wheel_cmds(
  const void * untyped_member)
{
  const interface__msg__MotorCmd__Sequence * member =
    (const interface__msg__MotorCmd__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__ControlCommand__rosidl_typesupport_introspection_c__get_const_function__ControlCommand__wheel_cmds(
  const void * untyped_member, size_t index)
{
  const interface__msg__MotorCmd__Sequence * member =
    (const interface__msg__MotorCmd__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__ControlCommand__rosidl_typesupport_introspection_c__get_function__ControlCommand__wheel_cmds(
  void * untyped_member, size_t index)
{
  interface__msg__MotorCmd__Sequence * member =
    (interface__msg__MotorCmd__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__ControlCommand__rosidl_typesupport_introspection_c__fetch_function__ControlCommand__wheel_cmds(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const interface__msg__MotorCmd * item =
    ((const interface__msg__MotorCmd *)
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__get_const_function__ControlCommand__wheel_cmds(untyped_member, index));
  interface__msg__MotorCmd * value =
    (interface__msg__MotorCmd *)(untyped_value);
  *value = *item;
}

void interface__msg__ControlCommand__rosidl_typesupport_introspection_c__assign_function__ControlCommand__wheel_cmds(
  void * untyped_member, size_t index, const void * untyped_value)
{
  interface__msg__MotorCmd * item =
    ((interface__msg__MotorCmd *)
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__get_function__ControlCommand__wheel_cmds(untyped_member, index));
  const interface__msg__MotorCmd * value =
    (const interface__msg__MotorCmd *)(untyped_value);
  *item = *value;
}

bool interface__msg__ControlCommand__rosidl_typesupport_introspection_c__resize_function__ControlCommand__wheel_cmds(
  void * untyped_member, size_t size)
{
  interface__msg__MotorCmd__Sequence * member =
    (interface__msg__MotorCmd__Sequence *)(untyped_member);
  interface__msg__MotorCmd__Sequence__fini(member);
  return interface__msg__MotorCmd__Sequence__init(member, size);
}

size_t interface__msg__ControlCommand__rosidl_typesupport_introspection_c__size_function__ControlCommand__actuator_cmds(
  const void * untyped_member)
{
  const interface__msg__ActuatorCmd__Sequence * member =
    (const interface__msg__ActuatorCmd__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__ControlCommand__rosidl_typesupport_introspection_c__get_const_function__ControlCommand__actuator_cmds(
  const void * untyped_member, size_t index)
{
  const interface__msg__ActuatorCmd__Sequence * member =
    (const interface__msg__ActuatorCmd__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__ControlCommand__rosidl_typesupport_introspection_c__get_function__ControlCommand__actuator_cmds(
  void * untyped_member, size_t index)
{
  interface__msg__ActuatorCmd__Sequence * member =
    (interface__msg__ActuatorCmd__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__ControlCommand__rosidl_typesupport_introspection_c__fetch_function__ControlCommand__actuator_cmds(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const interface__msg__ActuatorCmd * item =
    ((const interface__msg__ActuatorCmd *)
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__get_const_function__ControlCommand__actuator_cmds(untyped_member, index));
  interface__msg__ActuatorCmd * value =
    (interface__msg__ActuatorCmd *)(untyped_value);
  *value = *item;
}

void interface__msg__ControlCommand__rosidl_typesupport_introspection_c__assign_function__ControlCommand__actuator_cmds(
  void * untyped_member, size_t index, const void * untyped_value)
{
  interface__msg__ActuatorCmd * item =
    ((interface__msg__ActuatorCmd *)
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__get_function__ControlCommand__actuator_cmds(untyped_member, index));
  const interface__msg__ActuatorCmd * value =
    (const interface__msg__ActuatorCmd *)(untyped_value);
  *item = *value;
}

bool interface__msg__ControlCommand__rosidl_typesupport_introspection_c__resize_function__ControlCommand__actuator_cmds(
  void * untyped_member, size_t size)
{
  interface__msg__ActuatorCmd__Sequence * member =
    (interface__msg__ActuatorCmd__Sequence *)(untyped_member);
  interface__msg__ActuatorCmd__Sequence__fini(member);
  return interface__msg__ActuatorCmd__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_message_member_array[6] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__ControlCommand, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "control_mode",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__ControlCommand, control_mode),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "chassis_cmd",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__ControlCommand, chassis_cmd),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "wheel_cmds",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__ControlCommand, wheel_cmds),  // bytes offset in struct
    NULL,  // default value
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__size_function__ControlCommand__wheel_cmds,  // size() function pointer
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__get_const_function__ControlCommand__wheel_cmds,  // get_const(index) function pointer
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__get_function__ControlCommand__wheel_cmds,  // get(index) function pointer
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__fetch_function__ControlCommand__wheel_cmds,  // fetch(index, &value) function pointer
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__assign_function__ControlCommand__wheel_cmds,  // assign(index, value) function pointer
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__resize_function__ControlCommand__wheel_cmds  // resize(index) function pointer
  },
  {
    "actuator_cmds",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__ControlCommand, actuator_cmds),  // bytes offset in struct
    NULL,  // default value
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__size_function__ControlCommand__actuator_cmds,  // size() function pointer
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__get_const_function__ControlCommand__actuator_cmds,  // get_const(index) function pointer
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__get_function__ControlCommand__actuator_cmds,  // get(index) function pointer
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__fetch_function__ControlCommand__actuator_cmds,  // fetch(index, &value) function pointer
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__assign_function__ControlCommand__actuator_cmds,  // assign(index, value) function pointer
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__resize_function__ControlCommand__actuator_cmds  // resize(index) function pointer
  },
  {
    "free_mode_active",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__ControlCommand, free_mode_active),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_message_members = {
  "interface__msg",  // message namespace
  "ControlCommand",  // message name
  6,  // number of fields
  sizeof(interface__msg__ControlCommand),
  interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_message_member_array,  // message members
  interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_init_function,  // function to initialize message memory (memory has to be allocated)
  interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_message_type_support_handle = {
  0,
  &interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, ControlCommand)() {
  interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, ChassisVelocityCmd)();
  interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, MotorCmd)();
  interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_message_member_array[4].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, ActuatorCmd)();
  if (!interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_message_type_support_handle.typesupport_identifier) {
    interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &interface__msg__ControlCommand__rosidl_typesupport_introspection_c__ControlCommand_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
