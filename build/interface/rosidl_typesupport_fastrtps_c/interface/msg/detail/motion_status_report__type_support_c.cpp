// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from interface:msg/MotionStatusReport.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/motion_status_report__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "interface/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "interface/msg/detail/motion_status_report__struct.h"
#include "interface/msg/detail/motion_status_report__functions.h"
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

#include "std_msgs/msg/detail/header__functions.h"  // header

// forward declare type support functions
ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_interface
size_t get_serialized_size_std_msgs__msg__Header(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_interface
size_t max_serialized_size_std_msgs__msg__Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_interface
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, std_msgs, msg, Header)();


using _MotionStatusReport__ros_msg_type = interface__msg__MotionStatusReport;

static bool _MotionStatusReport__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _MotionStatusReport__ros_msg_type * ros_message = static_cast<const _MotionStatusReport__ros_msg_type *>(untyped_ros_message);
  // Field name: header
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, std_msgs, msg, Header
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->header, cdr))
    {
      return false;
    }
  }

  // Field name: imu_roll
  {
    cdr << ros_message->imu_roll;
  }

  // Field name: imu_pitch
  {
    cdr << ros_message->imu_pitch;
  }

  // Field name: imu_ang_vel_x
  {
    cdr << ros_message->imu_ang_vel_x;
  }

  // Field name: imu_ang_vel_y
  {
    cdr << ros_message->imu_ang_vel_y;
  }

  // Field name: imu_ang_vel_z
  {
    cdr << ros_message->imu_ang_vel_z;
  }

  // Field name: lin_vel_x
  {
    cdr << ros_message->lin_vel_x;
  }

  // Field name: lin_vel_y
  {
    cdr << ros_message->lin_vel_y;
  }

  // Field name: ang_vel_z
  {
    cdr << ros_message->ang_vel_z;
  }

  // Field name: wheel_vel
  {
    size_t size = 4;
    auto array_ptr = ros_message->wheel_vel;
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: steer_pos
  {
    size_t size = 4;
    auto array_ptr = ros_message->steer_pos;
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: steer_vel
  {
    size_t size = 4;
    auto array_ptr = ros_message->steer_vel;
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: serving_pitch
  {
    cdr << ros_message->serving_pitch;
  }

  // Field name: serving_pitch_vel
  {
    cdr << ros_message->serving_pitch_vel;
  }

  // Field name: serving_wheel_vel
  {
    size_t size = 2;
    auto array_ptr = ros_message->serving_wheel_vel;
    cdr.serializeArray(array_ptr, size);
  }

  // Field name: serving_cooldown
  {
    cdr << ros_message->serving_cooldown;
  }

  return true;
}

static bool _MotionStatusReport__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _MotionStatusReport__ros_msg_type * ros_message = static_cast<_MotionStatusReport__ros_msg_type *>(untyped_ros_message);
  // Field name: header
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, std_msgs, msg, Header
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->header))
    {
      return false;
    }
  }

  // Field name: imu_roll
  {
    cdr >> ros_message->imu_roll;
  }

  // Field name: imu_pitch
  {
    cdr >> ros_message->imu_pitch;
  }

  // Field name: imu_ang_vel_x
  {
    cdr >> ros_message->imu_ang_vel_x;
  }

  // Field name: imu_ang_vel_y
  {
    cdr >> ros_message->imu_ang_vel_y;
  }

  // Field name: imu_ang_vel_z
  {
    cdr >> ros_message->imu_ang_vel_z;
  }

  // Field name: lin_vel_x
  {
    cdr >> ros_message->lin_vel_x;
  }

  // Field name: lin_vel_y
  {
    cdr >> ros_message->lin_vel_y;
  }

  // Field name: ang_vel_z
  {
    cdr >> ros_message->ang_vel_z;
  }

  // Field name: wheel_vel
  {
    size_t size = 4;
    auto array_ptr = ros_message->wheel_vel;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: steer_pos
  {
    size_t size = 4;
    auto array_ptr = ros_message->steer_pos;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: steer_vel
  {
    size_t size = 4;
    auto array_ptr = ros_message->steer_vel;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: serving_pitch
  {
    cdr >> ros_message->serving_pitch;
  }

  // Field name: serving_pitch_vel
  {
    cdr >> ros_message->serving_pitch_vel;
  }

  // Field name: serving_wheel_vel
  {
    size_t size = 2;
    auto array_ptr = ros_message->serving_wheel_vel;
    cdr.deserializeArray(array_ptr, size);
  }

  // Field name: serving_cooldown
  {
    cdr >> ros_message->serving_cooldown;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_interface
size_t get_serialized_size_interface__msg__MotionStatusReport(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _MotionStatusReport__ros_msg_type * ros_message = static_cast<const _MotionStatusReport__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name header

  current_alignment += get_serialized_size_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);
  // field.name imu_roll
  {
    size_t item_size = sizeof(ros_message->imu_roll);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name imu_pitch
  {
    size_t item_size = sizeof(ros_message->imu_pitch);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name imu_ang_vel_x
  {
    size_t item_size = sizeof(ros_message->imu_ang_vel_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name imu_ang_vel_y
  {
    size_t item_size = sizeof(ros_message->imu_ang_vel_y);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name imu_ang_vel_z
  {
    size_t item_size = sizeof(ros_message->imu_ang_vel_z);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name lin_vel_x
  {
    size_t item_size = sizeof(ros_message->lin_vel_x);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name lin_vel_y
  {
    size_t item_size = sizeof(ros_message->lin_vel_y);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name ang_vel_z
  {
    size_t item_size = sizeof(ros_message->ang_vel_z);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name wheel_vel
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->wheel_vel;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_pos
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->steer_pos;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name steer_vel
  {
    size_t array_size = 4;
    auto array_ptr = ros_message->steer_vel;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name serving_pitch
  {
    size_t item_size = sizeof(ros_message->serving_pitch);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name serving_pitch_vel
  {
    size_t item_size = sizeof(ros_message->serving_pitch_vel);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name serving_wheel_vel
  {
    size_t array_size = 2;
    auto array_ptr = ros_message->serving_wheel_vel;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name serving_cooldown
  {
    size_t item_size = sizeof(ros_message->serving_cooldown);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _MotionStatusReport__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_interface__msg__MotionStatusReport(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_interface
size_t max_serialized_size_interface__msg__MotionStatusReport(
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

  // member: header
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_std_msgs__msg__Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: imu_roll
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: imu_pitch
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: imu_ang_vel_x
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: imu_ang_vel_y
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: imu_ang_vel_z
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: lin_vel_x
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: lin_vel_y
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: ang_vel_z
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: wheel_vel
  {
    size_t array_size = 4;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: steer_pos
  {
    size_t array_size = 4;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: steer_vel
  {
    size_t array_size = 4;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: serving_pitch
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: serving_pitch_vel
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: serving_wheel_vel
  {
    size_t array_size = 2;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: serving_cooldown
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = interface__msg__MotionStatusReport;
    is_plain =
      (
      offsetof(DataType, serving_cooldown) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _MotionStatusReport__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_interface__msg__MotionStatusReport(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_MotionStatusReport = {
  "interface::msg",
  "MotionStatusReport",
  _MotionStatusReport__cdr_serialize,
  _MotionStatusReport__cdr_deserialize,
  _MotionStatusReport__get_serialized_size,
  _MotionStatusReport__max_serialized_size
};

static rosidl_message_type_support_t _MotionStatusReport__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_MotionStatusReport,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, interface, msg, MotionStatusReport)() {
  return &_MotionStatusReport__type_support;
}

#if defined(__cplusplus)
}
#endif
