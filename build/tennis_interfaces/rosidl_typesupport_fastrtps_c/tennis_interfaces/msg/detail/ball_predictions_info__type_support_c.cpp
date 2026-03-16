// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from tennis_interfaces:msg/BallPredictionsInfo.idl
// generated code does not contain a copyright notice
#include "tennis_interfaces/msg/detail/ball_predictions_info__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "tennis_interfaces/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "tennis_interfaces/msg/detail/ball_predictions_info__struct.h"
#include "tennis_interfaces/msg/detail/ball_predictions_info__functions.h"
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

#include "geometry_msgs/msg/detail/pose__functions.h"  // robot_pose
#include "std_msgs/msg/detail/header__functions.h"  // header
#include "tennis_interfaces/msg/detail/ball_receive_point__functions.h"  // after_bounce_point_down, after_bounce_point_up, before_bounce_point, bev_point, on_ground_point
#include "tennis_interfaces/msg/detail/ball_trajectory_points__functions.h"  // position_points_in_robot_frame, position_points_in_world_frame
#include "tennis_interfaces/msg/detail/point3_d_stamped__functions.h"  // over_net_point, rotation_current, velocity_average, velocity_current

// forward declare type support functions
ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_tennis_interfaces
size_t get_serialized_size_geometry_msgs__msg__Pose(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_tennis_interfaces
size_t max_serialized_size_geometry_msgs__msg__Pose(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_tennis_interfaces
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, geometry_msgs, msg, Pose)();
ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_tennis_interfaces
size_t get_serialized_size_std_msgs__msg__Header(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_tennis_interfaces
size_t max_serialized_size_std_msgs__msg__Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_tennis_interfaces
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, std_msgs, msg, Header)();
size_t get_serialized_size_tennis_interfaces__msg__BallReceivePoint(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_tennis_interfaces__msg__BallReceivePoint(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallReceivePoint)();
size_t get_serialized_size_tennis_interfaces__msg__BallTrajectoryPoints(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_tennis_interfaces__msg__BallTrajectoryPoints(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallTrajectoryPoints)();
size_t get_serialized_size_tennis_interfaces__msg__Point3DStamped(
  const void * untyped_ros_message,
  size_t current_alignment);

size_t max_serialized_size_tennis_interfaces__msg__Point3DStamped(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, Point3DStamped)();


using _BallPredictionsInfo__ros_msg_type = tennis_interfaces__msg__BallPredictionsInfo;

static bool _BallPredictionsInfo__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _BallPredictionsInfo__ros_msg_type * ros_message = static_cast<const _BallPredictionsInfo__ros_msg_type *>(untyped_ros_message);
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

  // Field name: traj_id
  {
    cdr << ros_message->traj_id;
  }

  // Field name: traj_type
  {
    cdr << ros_message->traj_type;
  }

  // Field name: init_time_stamp
  {
    cdr << ros_message->init_time_stamp;
  }

  // Field name: last_time_stamp
  {
    cdr << ros_message->last_time_stamp;
  }

  // Field name: robot_pose
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, geometry_msgs, msg, Pose
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->robot_pose, cdr))
    {
      return false;
    }
  }

  // Field name: before_bounce_point
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallReceivePoint
      )()->data);
    size_t size = 3;
    auto array_ptr = ros_message->before_bounce_point;
    for (size_t i = 0; i < size; ++i) {
      if (!callbacks->cdr_serialize(
          &array_ptr[i], cdr))
      {
        return false;
      }
    }
  }

  // Field name: after_bounce_point_up
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallReceivePoint
      )()->data);
    size_t size = 3;
    auto array_ptr = ros_message->after_bounce_point_up;
    for (size_t i = 0; i < size; ++i) {
      if (!callbacks->cdr_serialize(
          &array_ptr[i], cdr))
      {
        return false;
      }
    }
  }

  // Field name: after_bounce_point_down
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallReceivePoint
      )()->data);
    size_t size = 3;
    auto array_ptr = ros_message->after_bounce_point_down;
    for (size_t i = 0; i < size; ++i) {
      if (!callbacks->cdr_serialize(
          &array_ptr[i], cdr))
      {
        return false;
      }
    }
  }

  // Field name: on_ground_point
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallReceivePoint
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->on_ground_point, cdr))
    {
      return false;
    }
  }

  // Field name: bev_point
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallReceivePoint
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->bev_point, cdr))
    {
      return false;
    }
  }

  // Field name: position_points_in_robot_frame
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallTrajectoryPoints
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->position_points_in_robot_frame, cdr))
    {
      return false;
    }
  }

  // Field name: position_points_in_world_frame
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallTrajectoryPoints
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->position_points_in_world_frame, cdr))
    {
      return false;
    }
  }

  // Field name: velocity_current
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->velocity_current, cdr))
    {
      return false;
    }
  }

  // Field name: velocity_average
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->velocity_average, cdr))
    {
      return false;
    }
  }

  // Field name: over_net_point
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->over_net_point, cdr))
    {
      return false;
    }
  }

  // Field name: rotation_current
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_serialize(
        &ros_message->rotation_current, cdr))
    {
      return false;
    }
  }

  // Field name: rotation_type
  {
    cdr << ros_message->rotation_type;
  }

  // Field name: rotation_speed
  {
    cdr << ros_message->rotation_speed;
  }

  // Field name: hit_type
  {
    cdr << ros_message->hit_type;
  }

  return true;
}

static bool _BallPredictionsInfo__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _BallPredictionsInfo__ros_msg_type * ros_message = static_cast<_BallPredictionsInfo__ros_msg_type *>(untyped_ros_message);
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

  // Field name: traj_id
  {
    cdr >> ros_message->traj_id;
  }

  // Field name: traj_type
  {
    cdr >> ros_message->traj_type;
  }

  // Field name: init_time_stamp
  {
    cdr >> ros_message->init_time_stamp;
  }

  // Field name: last_time_stamp
  {
    cdr >> ros_message->last_time_stamp;
  }

  // Field name: robot_pose
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, geometry_msgs, msg, Pose
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->robot_pose))
    {
      return false;
    }
  }

  // Field name: before_bounce_point
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallReceivePoint
      )()->data);
    size_t size = 3;
    auto array_ptr = ros_message->before_bounce_point;
    for (size_t i = 0; i < size; ++i) {
      if (!callbacks->cdr_deserialize(
          cdr, &array_ptr[i]))
      {
        return false;
      }
    }
  }

  // Field name: after_bounce_point_up
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallReceivePoint
      )()->data);
    size_t size = 3;
    auto array_ptr = ros_message->after_bounce_point_up;
    for (size_t i = 0; i < size; ++i) {
      if (!callbacks->cdr_deserialize(
          cdr, &array_ptr[i]))
      {
        return false;
      }
    }
  }

  // Field name: after_bounce_point_down
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallReceivePoint
      )()->data);
    size_t size = 3;
    auto array_ptr = ros_message->after_bounce_point_down;
    for (size_t i = 0; i < size; ++i) {
      if (!callbacks->cdr_deserialize(
          cdr, &array_ptr[i]))
      {
        return false;
      }
    }
  }

  // Field name: on_ground_point
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallReceivePoint
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->on_ground_point))
    {
      return false;
    }
  }

  // Field name: bev_point
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallReceivePoint
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->bev_point))
    {
      return false;
    }
  }

  // Field name: position_points_in_robot_frame
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallTrajectoryPoints
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->position_points_in_robot_frame))
    {
      return false;
    }
  }

  // Field name: position_points_in_world_frame
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallTrajectoryPoints
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->position_points_in_world_frame))
    {
      return false;
    }
  }

  // Field name: velocity_current
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->velocity_current))
    {
      return false;
    }
  }

  // Field name: velocity_average
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->velocity_average))
    {
      return false;
    }
  }

  // Field name: over_net_point
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->over_net_point))
    {
      return false;
    }
  }

  // Field name: rotation_current
  {
    const message_type_support_callbacks_t * callbacks =
      static_cast<const message_type_support_callbacks_t *>(
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(
        rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, Point3DStamped
      )()->data);
    if (!callbacks->cdr_deserialize(
        cdr, &ros_message->rotation_current))
    {
      return false;
    }
  }

  // Field name: rotation_type
  {
    cdr >> ros_message->rotation_type;
  }

  // Field name: rotation_speed
  {
    cdr >> ros_message->rotation_speed;
  }

  // Field name: hit_type
  {
    cdr >> ros_message->hit_type;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_tennis_interfaces
size_t get_serialized_size_tennis_interfaces__msg__BallPredictionsInfo(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _BallPredictionsInfo__ros_msg_type * ros_message = static_cast<const _BallPredictionsInfo__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name header

  current_alignment += get_serialized_size_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);
  // field.name traj_id
  {
    size_t item_size = sizeof(ros_message->traj_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name traj_type
  {
    size_t item_size = sizeof(ros_message->traj_type);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name init_time_stamp
  {
    size_t item_size = sizeof(ros_message->init_time_stamp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name last_time_stamp
  {
    size_t item_size = sizeof(ros_message->last_time_stamp);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name robot_pose

  current_alignment += get_serialized_size_geometry_msgs__msg__Pose(
    &(ros_message->robot_pose), current_alignment);
  // field.name before_bounce_point
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->before_bounce_point;

    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_tennis_interfaces__msg__BallReceivePoint(
        &array_ptr[index], current_alignment);
    }
  }
  // field.name after_bounce_point_up
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->after_bounce_point_up;

    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_tennis_interfaces__msg__BallReceivePoint(
        &array_ptr[index], current_alignment);
    }
  }
  // field.name after_bounce_point_down
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->after_bounce_point_down;

    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += get_serialized_size_tennis_interfaces__msg__BallReceivePoint(
        &array_ptr[index], current_alignment);
    }
  }
  // field.name on_ground_point

  current_alignment += get_serialized_size_tennis_interfaces__msg__BallReceivePoint(
    &(ros_message->on_ground_point), current_alignment);
  // field.name bev_point

  current_alignment += get_serialized_size_tennis_interfaces__msg__BallReceivePoint(
    &(ros_message->bev_point), current_alignment);
  // field.name position_points_in_robot_frame

  current_alignment += get_serialized_size_tennis_interfaces__msg__BallTrajectoryPoints(
    &(ros_message->position_points_in_robot_frame), current_alignment);
  // field.name position_points_in_world_frame

  current_alignment += get_serialized_size_tennis_interfaces__msg__BallTrajectoryPoints(
    &(ros_message->position_points_in_world_frame), current_alignment);
  // field.name velocity_current

  current_alignment += get_serialized_size_tennis_interfaces__msg__Point3DStamped(
    &(ros_message->velocity_current), current_alignment);
  // field.name velocity_average

  current_alignment += get_serialized_size_tennis_interfaces__msg__Point3DStamped(
    &(ros_message->velocity_average), current_alignment);
  // field.name over_net_point

  current_alignment += get_serialized_size_tennis_interfaces__msg__Point3DStamped(
    &(ros_message->over_net_point), current_alignment);
  // field.name rotation_current

  current_alignment += get_serialized_size_tennis_interfaces__msg__Point3DStamped(
    &(ros_message->rotation_current), current_alignment);
  // field.name rotation_type
  {
    size_t item_size = sizeof(ros_message->rotation_type);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name rotation_speed
  {
    size_t item_size = sizeof(ros_message->rotation_speed);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name hit_type
  {
    size_t item_size = sizeof(ros_message->hit_type);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _BallPredictionsInfo__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_tennis_interfaces__msg__BallPredictionsInfo(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_tennis_interfaces
size_t max_serialized_size_tennis_interfaces__msg__BallPredictionsInfo(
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
  // member: traj_id
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: traj_type
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: init_time_stamp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: last_time_stamp
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint64_t);
    current_alignment += array_size * sizeof(uint64_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint64_t));
  }
  // member: robot_pose
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_geometry_msgs__msg__Pose(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: before_bounce_point
  {
    size_t array_size = 3;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_tennis_interfaces__msg__BallReceivePoint(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: after_bounce_point_up
  {
    size_t array_size = 3;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_tennis_interfaces__msg__BallReceivePoint(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: after_bounce_point_down
  {
    size_t array_size = 3;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_tennis_interfaces__msg__BallReceivePoint(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: on_ground_point
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_tennis_interfaces__msg__BallReceivePoint(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: bev_point
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_tennis_interfaces__msg__BallReceivePoint(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: position_points_in_robot_frame
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_tennis_interfaces__msg__BallTrajectoryPoints(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: position_points_in_world_frame
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_tennis_interfaces__msg__BallTrajectoryPoints(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: velocity_current
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_tennis_interfaces__msg__Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: velocity_average
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_tennis_interfaces__msg__Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: over_net_point
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_tennis_interfaces__msg__Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: rotation_current
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_tennis_interfaces__msg__Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // member: rotation_type
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: rotation_speed
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // member: hit_type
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
    using DataType = tennis_interfaces__msg__BallPredictionsInfo;
    is_plain =
      (
      offsetof(DataType, hit_type) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _BallPredictionsInfo__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_tennis_interfaces__msg__BallPredictionsInfo(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_BallPredictionsInfo = {
  "tennis_interfaces::msg",
  "BallPredictionsInfo",
  _BallPredictionsInfo__cdr_serialize,
  _BallPredictionsInfo__cdr_deserialize,
  _BallPredictionsInfo__get_serialized_size,
  _BallPredictionsInfo__max_serialized_size
};

static rosidl_message_type_support_t _BallPredictionsInfo__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_BallPredictionsInfo,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, tennis_interfaces, msg, BallPredictionsInfo)() {
  return &_BallPredictionsInfo__type_support;
}

#if defined(__cplusplus)
}
#endif
