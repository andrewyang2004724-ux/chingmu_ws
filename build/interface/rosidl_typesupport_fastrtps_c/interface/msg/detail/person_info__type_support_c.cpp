// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from interface:msg/PersonInfo.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/person_info__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "interface/msg/detail/person_info__struct.h"
#include "interface/msg/detail/person_info__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "interface/msg/detail/ball2_d_info__functions.h"  // bbox2d
#include "interface/msg/detail/point3_d__functions.h"  // hit_point, pose_keypoints
#include "interface/msg/detail/point3_d_stamped__functions.h"  // pos_in_robot, pos_in_world, user_velocity

// forward declare type support functions
size_t get_serialized_size_interface__msg__Ball2DInfo(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_interface__msg__Ball2DInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, interface, msg, Ball2DInfo)();
size_t get_serialized_size_interface__msg__Point3D(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_interface__msg__Point3D(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, interface, msg, Point3D)();
size_t get_serialized_size_interface__msg__Point3DStamped(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_interface__msg__Point3DStamped(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, interface, msg, Point3DStamped)();


using _PersonInfo__ros_msg_type = interface__msg__PersonInfo;

static bool _PersonInfo__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _PersonInfo__ros_msg_type * ros_message = static_cast<const _PersonInfo__ros_msg_type *>(untyped_ros_message);
  // Field name: user_id
  {
    cdr << ros_message->user_id;
  }

  // Field name: user_type
  {
    cdr << ros_message->user_type;
  }

  // Field name: pos_in_world
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, interface, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->pos_in_world, cdr))
    {
      return false;
    }
  }

  // Field name: user_velocity
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, interface, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->user_velocity, cdr))
    {
      return false;
    }
  }

  // Field name: pos_in_robot
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, interface, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->pos_in_robot, cdr))
    {
      return false;
    }
  }

  // Field name: bbox2d
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, interface, msg, Ball2DInfo
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->bbox2d, cdr))
    {
      return false;
    }
  }

  // Field name: pose_keypoints
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, interface, msg, Point3D
      )()->data);
    size_t size = 33;
    auto array_ptr = ros_message->pose_keypoints;
    for (size_t i = 0; i < size; ++i) {
      if (!callbacks->cdr_serialize(
          &array_ptr[i], cdr))
      {
        return false;
      }
    }
  }

  // Field name: hit_point
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, interface, msg, Point3D
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->hit_point, cdr))
    {
      return false;
    }
  }

  return true;
}

static bool _PersonInfo__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _PersonInfo__ros_msg_type * ros_message = static_cast<_PersonInfo__ros_msg_type *>(untyped_ros_message);
  // Field name: user_id
  {
    cdr >> ros_message->user_id;
  }

  // Field name: user_type
  {
    cdr >> ros_message->user_type;
  }

  // Field name: pos_in_world
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, interface, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->pos_in_world))
    {
      return false;
    }
  }

  // Field name: user_velocity
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, interface, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->user_velocity))
    {
      return false;
    }
  }

  // Field name: pos_in_robot
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, interface, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->pos_in_robot))
    {
      return false;
    }
  }

  // Field name: bbox2d
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, interface, msg, Ball2DInfo
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->bbox2d))
    {
      return false;
    }
  }

  // Field name: pose_keypoints
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, interface, msg, Point3D
      )()->data);
    size_t size = 33;
    auto array_ptr = ros_message->pose_keypoints;
    for (size_t i = 0; i < size; ++i) {
      if (!callbacks->cdr_deserialize(
          cdr, &array_ptr[i]))
      {
        return false;
      }
    }
  }

  // Field name: hit_point
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, interface, msg, Point3D
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->hit_point))
    {
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_interface
size_t get_serialized_size_interface__msg__PersonInfo(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _PersonInfo__ros_msg_type * ros_message = static_cast<const _PersonInfo__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name user_id
  {
    size_t item_size = sizeof(ros_message->user_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name user_type
  {
    size_t item_size = sizeof(ros_message->user_type);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name pos_in_world

  current_alignment += get_serialized_size_interface__msg__Point3DStamped(
    &(ros_message->pos_in_world), current_alignment);
  // field.name user_velocity

  current_alignment += get_serialized_size_interface__msg__Point3DStamped(
    &(ros_message->user_velocity), current_alignment);
  // field.name pos_in_robot

  current_alignment += get_serialized_size_interface__msg__Point3DStamped(
    &(ros_message->pos_in_robot), current_alignment);
  // field.name bbox2d

  current_alignment += get_serialized_size_interface__msg__Ball2DInfo(
    &(ros_message->bbox2d), current_alignment);
  // field.name pose_keypoints
  {
    size_t array_size = 33;
    auto array_ptr = ros_message->pose_keypoints;

    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_interface__msg__Point3D(
        &array_ptr[index], current_alignment);
    }
  }
  // field.name hit_point

  current_alignment += get_serialized_size_interface__msg__Point3D(
    &(ros_message->hit_point), current_alignment);

  return current_alignment - initial_alignment;
}

static uint32_t _PersonInfo__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_interface__msg__PersonInfo(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_interface
size_t max_serialized_size_interface__msg__PersonInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: user_id
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: user_type
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: pos_in_world
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_interface__msg__Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: user_velocity
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_interface__msg__Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: pos_in_robot
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_interface__msg__Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: bbox2d
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_interface__msg__Ball2DInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: pose_keypoints
  {
    size_t array_size = 33;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_interface__msg__Point3D(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: hit_point
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_interface__msg__Point3D(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = interface__msg__PersonInfo;
    is_plain =
      (
      offsetof(DataType, hit_point) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _PersonInfo__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_interface__msg__PersonInfo(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_PersonInfo = {
  "interface::msg",
  "PersonInfo",
  _PersonInfo__cdr_serialize,
  _PersonInfo__cdr_deserialize,
  _PersonInfo__get_serialized_size,
  _PersonInfo__max_serialized_size
};

static rosidl_message_type_support_t _PersonInfo__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_PersonInfo,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, interface, msg, PersonInfo)() {
  return &_PersonInfo__type_support;
}

#if defined(__cplusplus)
}
#endif
