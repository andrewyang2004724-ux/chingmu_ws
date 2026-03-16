// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from interface:msg/CameraDetectionBalls.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "interface/msg/detail/camera_detection_balls__rosidl_typesupport_introspection_c.h"
#include "interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "interface/msg/detail/camera_detection_balls__functions.h"
#include "interface/msg/detail/camera_detection_balls__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `balls`
#include "interface/msg/ball2_d_info.h"
// Member `balls`
#include "interface/msg/detail/ball2_d_info__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  interface__msg__CameraDetectionBalls__init(message_memory);
}

void interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_fini_function(void * message_memory)
{
  interface__msg__CameraDetectionBalls__fini(message_memory);
}

size_t interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__size_function__CameraDetectionBalls__balls(
  const void * untyped_member)
{
  (void)untyped_member;
  return 64;
}

const void * interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__get_const_function__CameraDetectionBalls__balls(
  const void * untyped_member, size_t index)
{
  const interface__msg__Ball2DInfo * member =
    (const interface__msg__Ball2DInfo *)(untyped_member);
  return &member[index];
}

void * interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__get_function__CameraDetectionBalls__balls(
  void * untyped_member, size_t index)
{
  interface__msg__Ball2DInfo * member =
    (interface__msg__Ball2DInfo *)(untyped_member);
  return &member[index];
}

void interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__fetch_function__CameraDetectionBalls__balls(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const interface__msg__Ball2DInfo * item =
    ((const interface__msg__Ball2DInfo *)
    interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__get_const_function__CameraDetectionBalls__balls(untyped_member, index));
  interface__msg__Ball2DInfo * value =
    (interface__msg__Ball2DInfo *)(untyped_value);
  *value = *item;
}

void interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__assign_function__CameraDetectionBalls__balls(
  void * untyped_member, size_t index, const void * untyped_value)
{
  interface__msg__Ball2DInfo * item =
    ((interface__msg__Ball2DInfo *)
    interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__get_function__CameraDetectionBalls__balls(untyped_member, index));
  const interface__msg__Ball2DInfo * value =
    (const interface__msg__Ball2DInfo *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_message_member_array[6] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__CameraDetectionBalls, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "camera_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__CameraDetectionBalls, camera_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "time_stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__CameraDetectionBalls, time_stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "frame_num",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__CameraDetectionBalls, frame_num),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "ball_num",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__CameraDetectionBalls, ball_num),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "balls",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    64,  // array size
    false,  // is upper bound
    offsetof(interface__msg__CameraDetectionBalls, balls),  // bytes offset in struct
    NULL,  // default value
    interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__size_function__CameraDetectionBalls__balls,  // size() function pointer
    interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__get_const_function__CameraDetectionBalls__balls,  // get_const(index) function pointer
    interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__get_function__CameraDetectionBalls__balls,  // get(index) function pointer
    interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__fetch_function__CameraDetectionBalls__balls,  // fetch(index, &value) function pointer
    interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__assign_function__CameraDetectionBalls__balls,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_message_members = {
  "interface__msg",  // message namespace
  "CameraDetectionBalls",  // message name
  6,  // number of fields
  sizeof(interface__msg__CameraDetectionBalls),
  interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_message_member_array,  // message members
  interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_init_function,  // function to initialize message memory (memory has to be allocated)
  interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_message_type_support_handle = {
  0,
  &interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, CameraDetectionBalls)() {
  interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, Ball2DInfo)();
  if (!interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_message_type_support_handle.typesupport_identifier) {
    interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &interface__msg__CameraDetectionBalls__rosidl_typesupport_introspection_c__CameraDetectionBalls_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
