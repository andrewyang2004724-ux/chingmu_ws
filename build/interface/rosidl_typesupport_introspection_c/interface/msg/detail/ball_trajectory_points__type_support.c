// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from interface:msg/BallTrajectoryPoints.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "interface/msg/detail/ball_trajectory_points__rosidl_typesupport_introspection_c.h"
#include "interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "interface/msg/detail/ball_trajectory_points__functions.h"
#include "interface/msg/detail/ball_trajectory_points__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `points`
#include "interface/msg/point3_d_stamped.h"
// Member `points`
#include "interface/msg/detail/point3_d_stamped__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  interface__msg__BallTrajectoryPoints__init(message_memory);
}

void interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_fini_function(void * message_memory)
{
  interface__msg__BallTrajectoryPoints__fini(message_memory);
}

size_t interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__size_function__BallTrajectoryPoints__points(
  const void * untyped_member)
{
  (void)untyped_member;
  return 60;
}

const void * interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_const_function__BallTrajectoryPoints__points(
  const void * untyped_member, size_t index)
{
  const interface__msg__Point3DStamped * member =
    (const interface__msg__Point3DStamped *)(untyped_member);
  return &member[index];
}

void * interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_function__BallTrajectoryPoints__points(
  void * untyped_member, size_t index)
{
  interface__msg__Point3DStamped * member =
    (interface__msg__Point3DStamped *)(untyped_member);
  return &member[index];
}

void interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__fetch_function__BallTrajectoryPoints__points(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const interface__msg__Point3DStamped * item =
    ((const interface__msg__Point3DStamped *)
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_const_function__BallTrajectoryPoints__points(untyped_member, index));
  interface__msg__Point3DStamped * value =
    (interface__msg__Point3DStamped *)(untyped_value);
  *value = *item;
}

void interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__assign_function__BallTrajectoryPoints__points(
  void * untyped_member, size_t index, const void * untyped_value)
{
  interface__msg__Point3DStamped * item =
    ((interface__msg__Point3DStamped *)
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_function__BallTrajectoryPoints__points(untyped_member, index));
  const interface__msg__Point3DStamped * value =
    (const interface__msg__Point3DStamped *)(untyped_value);
  *item = *value;
}

size_t interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__size_function__BallTrajectoryPoints__point_types(
  const void * untyped_member)
{
  (void)untyped_member;
  return 60;
}

const void * interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_const_function__BallTrajectoryPoints__point_types(
  const void * untyped_member, size_t index)
{
  const uint32_t * member =
    (const uint32_t *)(untyped_member);
  return &member[index];
}

void * interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_function__BallTrajectoryPoints__point_types(
  void * untyped_member, size_t index)
{
  uint32_t * member =
    (uint32_t *)(untyped_member);
  return &member[index];
}

void interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__fetch_function__BallTrajectoryPoints__point_types(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint32_t * item =
    ((const uint32_t *)
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_const_function__BallTrajectoryPoints__point_types(untyped_member, index));
  uint32_t * value =
    (uint32_t *)(untyped_value);
  *value = *item;
}

void interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__assign_function__BallTrajectoryPoints__point_types(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint32_t * item =
    ((uint32_t *)
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_function__BallTrajectoryPoints__point_types(untyped_member, index));
  const uint32_t * value =
    (const uint32_t *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_member_array[4] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__BallTrajectoryPoints, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "points",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    60,  // array size
    false,  // is upper bound
    offsetof(interface__msg__BallTrajectoryPoints, points),  // bytes offset in struct
    NULL,  // default value
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__size_function__BallTrajectoryPoints__points,  // size() function pointer
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_const_function__BallTrajectoryPoints__points,  // get_const(index) function pointer
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_function__BallTrajectoryPoints__points,  // get(index) function pointer
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__fetch_function__BallTrajectoryPoints__points,  // fetch(index, &value) function pointer
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__assign_function__BallTrajectoryPoints__points,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "point_types",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    60,  // array size
    false,  // is upper bound
    offsetof(interface__msg__BallTrajectoryPoints, point_types),  // bytes offset in struct
    NULL,  // default value
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__size_function__BallTrajectoryPoints__point_types,  // size() function pointer
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_const_function__BallTrajectoryPoints__point_types,  // get_const(index) function pointer
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__get_function__BallTrajectoryPoints__point_types,  // get(index) function pointer
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__fetch_function__BallTrajectoryPoints__point_types,  // fetch(index, &value) function pointer
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__assign_function__BallTrajectoryPoints__point_types,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "num_points",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__BallTrajectoryPoints, num_points),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_members = {
  "interface__msg",  // message namespace
  "BallTrajectoryPoints",  // message name
  4,  // number of fields
  sizeof(interface__msg__BallTrajectoryPoints),
  interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_member_array,  // message members
  interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_init_function,  // function to initialize message memory (memory has to be allocated)
  interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_type_support_handle = {
  0,
  &interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, BallTrajectoryPoints)() {
  interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, Point3DStamped)();
  if (!interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_type_support_handle.typesupport_identifier) {
    interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &interface__msg__BallTrajectoryPoints__rosidl_typesupport_introspection_c__BallTrajectoryPoints_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
