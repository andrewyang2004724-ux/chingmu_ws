// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from interface:msg/ImageFeatureMatching.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "interface/msg/detail/image_feature_matching__rosidl_typesupport_introspection_c.h"
#include "interface/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "interface/msg/detail/image_feature_matching__functions.h"
#include "interface/msg/detail/image_feature_matching__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `pts`
#include "rosidl_runtime_c/primitives_sequence_functions.h"
// Member `all_camera_balls`
#include "interface/msg/camera_detection_balls.h"
// Member `all_camera_balls`
#include "interface/msg/detail/camera_detection_balls__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  interface__msg__ImageFeatureMatching__init(message_memory);
}

void interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_fini_function(void * message_memory)
{
  interface__msg__ImageFeatureMatching__fini(message_memory);
}

size_t interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__size_function__ImageFeatureMatching__pts(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint32__Sequence * member =
    (const rosidl_runtime_c__uint32__Sequence *)(untyped_member);
  return member->size;
}

const void * interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__get_const_function__ImageFeatureMatching__pts(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint32__Sequence * member =
    (const rosidl_runtime_c__uint32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__get_function__ImageFeatureMatching__pts(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint32__Sequence * member =
    (rosidl_runtime_c__uint32__Sequence *)(untyped_member);
  return &member->data[index];
}

void interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__fetch_function__ImageFeatureMatching__pts(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint32_t * item =
    ((const uint32_t *)
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__get_const_function__ImageFeatureMatching__pts(untyped_member, index));
  uint32_t * value =
    (uint32_t *)(untyped_value);
  *value = *item;
}

void interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__assign_function__ImageFeatureMatching__pts(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint32_t * item =
    ((uint32_t *)
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__get_function__ImageFeatureMatching__pts(untyped_member, index));
  const uint32_t * value =
    (const uint32_t *)(untyped_value);
  *item = *value;
}

bool interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__resize_function__ImageFeatureMatching__pts(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint32__Sequence * member =
    (rosidl_runtime_c__uint32__Sequence *)(untyped_member);
  rosidl_runtime_c__uint32__Sequence__fini(member);
  return rosidl_runtime_c__uint32__Sequence__init(member, size);
}

size_t interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__size_function__ImageFeatureMatching__all_camera_balls(
  const void * untyped_member)
{
  (void)untyped_member;
  return 2;
}

const void * interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__get_const_function__ImageFeatureMatching__all_camera_balls(
  const void * untyped_member, size_t index)
{
  const interface__msg__CameraDetectionBalls * member =
    (const interface__msg__CameraDetectionBalls *)(untyped_member);
  return &member[index];
}

void * interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__get_function__ImageFeatureMatching__all_camera_balls(
  void * untyped_member, size_t index)
{
  interface__msg__CameraDetectionBalls * member =
    (interface__msg__CameraDetectionBalls *)(untyped_member);
  return &member[index];
}

void interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__fetch_function__ImageFeatureMatching__all_camera_balls(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const interface__msg__CameraDetectionBalls * item =
    ((const interface__msg__CameraDetectionBalls *)
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__get_const_function__ImageFeatureMatching__all_camera_balls(untyped_member, index));
  interface__msg__CameraDetectionBalls * value =
    (interface__msg__CameraDetectionBalls *)(untyped_value);
  *value = *item;
}

void interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__assign_function__ImageFeatureMatching__all_camera_balls(
  void * untyped_member, size_t index, const void * untyped_value)
{
  interface__msg__CameraDetectionBalls * item =
    ((interface__msg__CameraDetectionBalls *)
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__get_function__ImageFeatureMatching__all_camera_balls(untyped_member, index));
  const interface__msg__CameraDetectionBalls * value =
    (const interface__msg__CameraDetectionBalls *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_message_member_array[4] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__ImageFeatureMatching, header),  // bytes offset in struct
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
    offsetof(interface__msg__ImageFeatureMatching, camera_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pts",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(interface__msg__ImageFeatureMatching, pts),  // bytes offset in struct
    NULL,  // default value
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__size_function__ImageFeatureMatching__pts,  // size() function pointer
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__get_const_function__ImageFeatureMatching__pts,  // get_const(index) function pointer
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__get_function__ImageFeatureMatching__pts,  // get(index) function pointer
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__fetch_function__ImageFeatureMatching__pts,  // fetch(index, &value) function pointer
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__assign_function__ImageFeatureMatching__pts,  // assign(index, value) function pointer
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__resize_function__ImageFeatureMatching__pts  // resize(index) function pointer
  },
  {
    "all_camera_balls",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    2,  // array size
    false,  // is upper bound
    offsetof(interface__msg__ImageFeatureMatching, all_camera_balls),  // bytes offset in struct
    NULL,  // default value
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__size_function__ImageFeatureMatching__all_camera_balls,  // size() function pointer
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__get_const_function__ImageFeatureMatching__all_camera_balls,  // get_const(index) function pointer
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__get_function__ImageFeatureMatching__all_camera_balls,  // get(index) function pointer
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__fetch_function__ImageFeatureMatching__all_camera_balls,  // fetch(index, &value) function pointer
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__assign_function__ImageFeatureMatching__all_camera_balls,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_message_members = {
  "interface__msg",  // message namespace
  "ImageFeatureMatching",  // message name
  4,  // number of fields
  sizeof(interface__msg__ImageFeatureMatching),
  interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_message_member_array,  // message members
  interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_init_function,  // function to initialize message memory (memory has to be allocated)
  interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_message_type_support_handle = {
  0,
  &interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_interface
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, ImageFeatureMatching)() {
  interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_message_member_array[3].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, CameraDetectionBalls)();
  if (!interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_message_type_support_handle.typesupport_identifier) {
    interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &interface__msg__ImageFeatureMatching__rosidl_typesupport_introspection_c__ImageFeatureMatching_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
