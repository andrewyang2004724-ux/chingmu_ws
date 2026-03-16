// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from interface:msg/MotionStatusReport.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "interface/msg/detail/motion_status_report__rosidl_typesupport_introspection_c.h"
#include "interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "interface/msg/detail/motion_status_report__functions.h"
#include "interface/msg/detail/motion_status_report__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__MotionStatusReport_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  interface__msg__MotionStatusReport__init(message_memory);
}

void interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__MotionStatusReport_fini_function(void * message_memory)
{
  interface__msg__MotionStatusReport__fini(message_memory);
}

size_t interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__size_function__MotionStatusReport__wheel_vel(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_const_function__MotionStatusReport__wheel_vel(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_function__MotionStatusReport__wheel_vel(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__fetch_function__MotionStatusReport__wheel_vel(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_const_function__MotionStatusReport__wheel_vel(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__assign_function__MotionStatusReport__wheel_vel(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_function__MotionStatusReport__wheel_vel(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__size_function__MotionStatusReport__steer_pos(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_const_function__MotionStatusReport__steer_pos(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_function__MotionStatusReport__steer_pos(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__fetch_function__MotionStatusReport__steer_pos(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_const_function__MotionStatusReport__steer_pos(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__assign_function__MotionStatusReport__steer_pos(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_function__MotionStatusReport__steer_pos(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__size_function__MotionStatusReport__steer_vel(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_const_function__MotionStatusReport__steer_vel(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_function__MotionStatusReport__steer_vel(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__fetch_function__MotionStatusReport__steer_vel(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_const_function__MotionStatusReport__steer_vel(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__assign_function__MotionStatusReport__steer_vel(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_function__MotionStatusReport__steer_vel(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__size_function__MotionStatusReport__serving_wheel_vel(
  const void * untyped_member)
{
  (void)untyped_member;
  return 2;
}

const void * interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_const_function__MotionStatusReport__serving_wheel_vel(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_function__MotionStatusReport__serving_wheel_vel(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__fetch_function__MotionStatusReport__serving_wheel_vel(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_const_function__MotionStatusReport__serving_wheel_vel(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__assign_function__MotionStatusReport__serving_wheel_vel(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_function__MotionStatusReport__serving_wheel_vel(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__MotionStatusReport_message_member_array[16] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "imu_roll",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, imu_roll),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "imu_pitch",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, imu_pitch),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "imu_ang_vel_x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, imu_ang_vel_x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "imu_ang_vel_y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, imu_ang_vel_y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "imu_ang_vel_z",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, imu_ang_vel_z),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "lin_vel_x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, lin_vel_x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "lin_vel_y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, lin_vel_y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "ang_vel_z",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, ang_vel_z),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "wheel_vel",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, wheel_vel),  // bytes offset in struct
    NULL,  // default value
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__size_function__MotionStatusReport__wheel_vel,  // size() function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_const_function__MotionStatusReport__wheel_vel,  // get_const(index) function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_function__MotionStatusReport__wheel_vel,  // get(index) function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__fetch_function__MotionStatusReport__wheel_vel,  // fetch(index, &value) function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__assign_function__MotionStatusReport__wheel_vel,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "steer_pos",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, steer_pos),  // bytes offset in struct
    NULL,  // default value
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__size_function__MotionStatusReport__steer_pos,  // size() function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_const_function__MotionStatusReport__steer_pos,  // get_const(index) function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_function__MotionStatusReport__steer_pos,  // get(index) function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__fetch_function__MotionStatusReport__steer_pos,  // fetch(index, &value) function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__assign_function__MotionStatusReport__steer_pos,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "steer_vel",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, steer_vel),  // bytes offset in struct
    NULL,  // default value
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__size_function__MotionStatusReport__steer_vel,  // size() function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_const_function__MotionStatusReport__steer_vel,  // get_const(index) function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_function__MotionStatusReport__steer_vel,  // get(index) function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__fetch_function__MotionStatusReport__steer_vel,  // fetch(index, &value) function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__assign_function__MotionStatusReport__steer_vel,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "serving_pitch",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, serving_pitch),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "serving_pitch_vel",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, serving_pitch_vel),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "serving_wheel_vel",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    2,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, serving_wheel_vel),  // bytes offset in struct
    NULL,  // default value
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__size_function__MotionStatusReport__serving_wheel_vel,  // size() function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_const_function__MotionStatusReport__serving_wheel_vel,  // get_const(index) function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__get_function__MotionStatusReport__serving_wheel_vel,  // get(index) function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__fetch_function__MotionStatusReport__serving_wheel_vel,  // fetch(index, &value) function pointer
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__assign_function__MotionStatusReport__serving_wheel_vel,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "serving_cooldown",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__MotionStatusReport, serving_cooldown),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__MotionStatusReport_message_members = {
  "interface__msg",  // message namespace
  "MotionStatusReport",  // message name
  16,  // number of fields
  sizeof(interface__msg__MotionStatusReport),
  interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__MotionStatusReport_message_member_array,  // message members
  interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__MotionStatusReport_init_function,  // function to initialize message memory (memory has to be allocated)
  interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__MotionStatusReport_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__MotionStatusReport_message_type_support_handle = {
  0,
  &interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__MotionStatusReport_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, MotionStatusReport)() {
  interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__MotionStatusReport_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__MotionStatusReport_message_type_support_handle.typesupport_identifier) {
    interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__MotionStatusReport_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &interface__msg__MotionStatusReport__rosidl_typesupport_introspection_c__MotionStatusReport_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
