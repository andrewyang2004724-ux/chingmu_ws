// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from interface:msg/GraspPose.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "interface/msg/detail/grasp_pose__rosidl_typesupport_introspection_c.h"
#include "interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "interface/msg/detail/grasp_pose__functions.h"
#include "interface/msg/detail/grasp_pose__struct.h"


// Include directives for member types
// Member `center`
#include "geometry_msgs/msg/point.h"
// Member `center`
#include "geometry_msgs/msg/detail/point__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void interface__msg__GraspPose__rosidl_typesupport_introspection_c__GraspPose_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  interface__msg__GraspPose__init(message_memory);
}

void interface__msg__GraspPose__rosidl_typesupport_introspection_c__GraspPose_fini_function(void * message_memory)
{
  interface__msg__GraspPose__fini(message_memory);
}

size_t interface__msg__GraspPose__rosidl_typesupport_introspection_c__size_function__GraspPose__rotation(
  const void * untyped_member)
{
  (void)untyped_member;
  return 9;
}

const void * interface__msg__GraspPose__rosidl_typesupport_introspection_c__get_const_function__GraspPose__rotation(
  const void * untyped_member, size_t index)
{
  const double * member =
    (const double *)(untyped_member);
  return &member[index];
}

void * interface__msg__GraspPose__rosidl_typesupport_introspection_c__get_function__GraspPose__rotation(
  void * untyped_member, size_t index)
{
  double * member =
    (double *)(untyped_member);
  return &member[index];
}

void interface__msg__GraspPose__rosidl_typesupport_introspection_c__fetch_function__GraspPose__rotation(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const double * item =
    ((const double *)
    interface__msg__GraspPose__rosidl_typesupport_introspection_c__get_const_function__GraspPose__rotation(untyped_member, index));
  double * value =
    (double *)(untyped_value);
  *value = *item;
}

void interface__msg__GraspPose__rosidl_typesupport_introspection_c__assign_function__GraspPose__rotation(
  void * untyped_member, size_t index, const void * untyped_value)
{
  double * item =
    ((double *)
    interface__msg__GraspPose__rosidl_typesupport_introspection_c__get_function__GraspPose__rotation(untyped_member, index));
  const double * value =
    (const double *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember interface__msg__GraspPose__rosidl_typesupport_introspection_c__GraspPose_message_member_array[5] = {
  {
    "center",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__GraspPose, center),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rotation",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    9,  // array size
    false,  // is upper bound
    offsetof(interface__msg__GraspPose, rotation),  // bytes offset in struct
    NULL,  // default value
    interface__msg__GraspPose__rosidl_typesupport_introspection_c__size_function__GraspPose__rotation,  // size() function pointer
    interface__msg__GraspPose__rosidl_typesupport_introspection_c__get_const_function__GraspPose__rotation,  // get_const(index) function pointer
    interface__msg__GraspPose__rosidl_typesupport_introspection_c__get_function__GraspPose__rotation,  // get(index) function pointer
    interface__msg__GraspPose__rosidl_typesupport_introspection_c__fetch_function__GraspPose__rotation,  // fetch(index, &value) function pointer
    interface__msg__GraspPose__rosidl_typesupport_introspection_c__assign_function__GraspPose__rotation,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "width",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__GraspPose, width),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "depth",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__GraspPose, depth),  // bytes offset in struct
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
    offsetof(interface__msg__GraspPose, score),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers interface__msg__GraspPose__rosidl_typesupport_introspection_c__GraspPose_message_members = {
  "interface__msg",  // message namespace
  "GraspPose",  // message name
  5,  // number of fields
  sizeof(interface__msg__GraspPose),
  interface__msg__GraspPose__rosidl_typesupport_introspection_c__GraspPose_message_member_array,  // message members
  interface__msg__GraspPose__rosidl_typesupport_introspection_c__GraspPose_init_function,  // function to initialize message memory (memory has to be allocated)
  interface__msg__GraspPose__rosidl_typesupport_introspection_c__GraspPose_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t interface__msg__GraspPose__rosidl_typesupport_introspection_c__GraspPose_message_type_support_handle = {
  0,
  &interface__msg__GraspPose__rosidl_typesupport_introspection_c__GraspPose_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, GraspPose)() {
  interface__msg__GraspPose__rosidl_typesupport_introspection_c__GraspPose_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Point)();
  if (!interface__msg__GraspPose__rosidl_typesupport_introspection_c__GraspPose_message_type_support_handle.typesupport_identifier) {
    interface__msg__GraspPose__rosidl_typesupport_introspection_c__GraspPose_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &interface__msg__GraspPose__rosidl_typesupport_introspection_c__GraspPose_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
