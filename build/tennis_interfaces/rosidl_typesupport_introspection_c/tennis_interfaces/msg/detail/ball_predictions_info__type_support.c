// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from tennis_interfaces:msg/BallPredictionsInfo.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "tennis_interfaces/msg/detail/ball_predictions_info__rosidl_typesupport_introspection_c.h"
#include "tennis_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "tennis_interfaces/msg/detail/ball_predictions_info__functions.h"
#include "tennis_interfaces/msg/detail/ball_predictions_info__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"
// Member `robot_pose`
#include "geometry_msgs/msg/pose.h"
// Member `robot_pose`
#include "geometry_msgs/msg/detail/pose__rosidl_typesupport_introspection_c.h"
// Member `before_bounce_point`
// Member `after_bounce_point_up`
// Member `after_bounce_point_down`
// Member `on_ground_point`
// Member `bev_point`
#include "tennis_interfaces/msg/ball_receive_point.h"
// Member `before_bounce_point`
// Member `after_bounce_point_up`
// Member `after_bounce_point_down`
// Member `on_ground_point`
// Member `bev_point`
#include "tennis_interfaces/msg/detail/ball_receive_point__rosidl_typesupport_introspection_c.h"
// Member `position_points_in_robot_frame`
// Member `position_points_in_world_frame`
#include "tennis_interfaces/msg/ball_trajectory_points.h"
// Member `position_points_in_robot_frame`
// Member `position_points_in_world_frame`
#include "tennis_interfaces/msg/detail/ball_trajectory_points__rosidl_typesupport_introspection_c.h"
// Member `velocity_current`
// Member `velocity_average`
// Member `over_net_point`
// Member `rotation_current`
#include "tennis_interfaces/msg/point3_d_stamped.h"
// Member `velocity_current`
// Member `velocity_average`
// Member `over_net_point`
// Member `rotation_current`
#include "tennis_interfaces/msg/detail/point3_d_stamped__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  tennis_interfaces__msg__BallPredictionsInfo__init(message_memory);
}

void tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_fini_function(void * message_memory)
{
  tennis_interfaces__msg__BallPredictionsInfo__fini(message_memory);
}

size_t tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__size_function__BallPredictionsInfo__before_bounce_point(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_const_function__BallPredictionsInfo__before_bounce_point(
  const void * untyped_member, size_t index)
{
  const tennis_interfaces__msg__BallReceivePoint * member =
    (const tennis_interfaces__msg__BallReceivePoint *)(untyped_member);
  return &member[index];
}

void * tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_function__BallPredictionsInfo__before_bounce_point(
  void * untyped_member, size_t index)
{
  tennis_interfaces__msg__BallReceivePoint * member =
    (tennis_interfaces__msg__BallReceivePoint *)(untyped_member);
  return &member[index];
}

void tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__fetch_function__BallPredictionsInfo__before_bounce_point(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const tennis_interfaces__msg__BallReceivePoint * item =
    ((const tennis_interfaces__msg__BallReceivePoint *)
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_const_function__BallPredictionsInfo__before_bounce_point(untyped_member, index));
  tennis_interfaces__msg__BallReceivePoint * value =
    (tennis_interfaces__msg__BallReceivePoint *)(untyped_value);
  *value = *item;
}

void tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__assign_function__BallPredictionsInfo__before_bounce_point(
  void * untyped_member, size_t index, const void * untyped_value)
{
  tennis_interfaces__msg__BallReceivePoint * item =
    ((tennis_interfaces__msg__BallReceivePoint *)
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_function__BallPredictionsInfo__before_bounce_point(untyped_member, index));
  const tennis_interfaces__msg__BallReceivePoint * value =
    (const tennis_interfaces__msg__BallReceivePoint *)(untyped_value);
  *item = *value;
}

size_t tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__size_function__BallPredictionsInfo__after_bounce_point_up(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_const_function__BallPredictionsInfo__after_bounce_point_up(
  const void * untyped_member, size_t index)
{
  const tennis_interfaces__msg__BallReceivePoint * member =
    (const tennis_interfaces__msg__BallReceivePoint *)(untyped_member);
  return &member[index];
}

void * tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_function__BallPredictionsInfo__after_bounce_point_up(
  void * untyped_member, size_t index)
{
  tennis_interfaces__msg__BallReceivePoint * member =
    (tennis_interfaces__msg__BallReceivePoint *)(untyped_member);
  return &member[index];
}

void tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__fetch_function__BallPredictionsInfo__after_bounce_point_up(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const tennis_interfaces__msg__BallReceivePoint * item =
    ((const tennis_interfaces__msg__BallReceivePoint *)
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_const_function__BallPredictionsInfo__after_bounce_point_up(untyped_member, index));
  tennis_interfaces__msg__BallReceivePoint * value =
    (tennis_interfaces__msg__BallReceivePoint *)(untyped_value);
  *value = *item;
}

void tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__assign_function__BallPredictionsInfo__after_bounce_point_up(
  void * untyped_member, size_t index, const void * untyped_value)
{
  tennis_interfaces__msg__BallReceivePoint * item =
    ((tennis_interfaces__msg__BallReceivePoint *)
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_function__BallPredictionsInfo__after_bounce_point_up(untyped_member, index));
  const tennis_interfaces__msg__BallReceivePoint * value =
    (const tennis_interfaces__msg__BallReceivePoint *)(untyped_value);
  *item = *value;
}

size_t tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__size_function__BallPredictionsInfo__after_bounce_point_down(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_const_function__BallPredictionsInfo__after_bounce_point_down(
  const void * untyped_member, size_t index)
{
  const tennis_interfaces__msg__BallReceivePoint * member =
    (const tennis_interfaces__msg__BallReceivePoint *)(untyped_member);
  return &member[index];
}

void * tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_function__BallPredictionsInfo__after_bounce_point_down(
  void * untyped_member, size_t index)
{
  tennis_interfaces__msg__BallReceivePoint * member =
    (tennis_interfaces__msg__BallReceivePoint *)(untyped_member);
  return &member[index];
}

void tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__fetch_function__BallPredictionsInfo__after_bounce_point_down(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const tennis_interfaces__msg__BallReceivePoint * item =
    ((const tennis_interfaces__msg__BallReceivePoint *)
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_const_function__BallPredictionsInfo__after_bounce_point_down(untyped_member, index));
  tennis_interfaces__msg__BallReceivePoint * value =
    (tennis_interfaces__msg__BallReceivePoint *)(untyped_value);
  *value = *item;
}

void tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__assign_function__BallPredictionsInfo__after_bounce_point_down(
  void * untyped_member, size_t index, const void * untyped_value)
{
  tennis_interfaces__msg__BallReceivePoint * item =
    ((tennis_interfaces__msg__BallReceivePoint *)
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_function__BallPredictionsInfo__after_bounce_point_down(untyped_member, index));
  const tennis_interfaces__msg__BallReceivePoint * value =
    (const tennis_interfaces__msg__BallReceivePoint *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[20] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "traj_id",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, traj_id),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "traj_type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, traj_type),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "init_time_stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, init_time_stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "last_time_stamp",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, last_time_stamp),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "robot_pose",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, robot_pose),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "before_bounce_point",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, before_bounce_point),  // bytes offset in struct
    NULL,  // default value
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__size_function__BallPredictionsInfo__before_bounce_point,  // size() function pointer
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_const_function__BallPredictionsInfo__before_bounce_point,  // get_const(index) function pointer
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_function__BallPredictionsInfo__before_bounce_point,  // get(index) function pointer
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__fetch_function__BallPredictionsInfo__before_bounce_point,  // fetch(index, &value) function pointer
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__assign_function__BallPredictionsInfo__before_bounce_point,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "after_bounce_point_up",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, after_bounce_point_up),  // bytes offset in struct
    NULL,  // default value
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__size_function__BallPredictionsInfo__after_bounce_point_up,  // size() function pointer
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_const_function__BallPredictionsInfo__after_bounce_point_up,  // get_const(index) function pointer
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_function__BallPredictionsInfo__after_bounce_point_up,  // get(index) function pointer
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__fetch_function__BallPredictionsInfo__after_bounce_point_up,  // fetch(index, &value) function pointer
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__assign_function__BallPredictionsInfo__after_bounce_point_up,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "after_bounce_point_down",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, after_bounce_point_down),  // bytes offset in struct
    NULL,  // default value
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__size_function__BallPredictionsInfo__after_bounce_point_down,  // size() function pointer
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_const_function__BallPredictionsInfo__after_bounce_point_down,  // get_const(index) function pointer
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__get_function__BallPredictionsInfo__after_bounce_point_down,  // get(index) function pointer
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__fetch_function__BallPredictionsInfo__after_bounce_point_down,  // fetch(index, &value) function pointer
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__assign_function__BallPredictionsInfo__after_bounce_point_down,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "on_ground_point",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, on_ground_point),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "bev_point",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, bev_point),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "position_points_in_robot_frame",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, position_points_in_robot_frame),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "position_points_in_world_frame",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, position_points_in_world_frame),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "velocity_current",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, velocity_current),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "velocity_average",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, velocity_average),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "over_net_point",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, over_net_point),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rotation_current",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, rotation_current),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rotation_type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, rotation_type),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "rotation_speed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, rotation_speed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "hit_type",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(tennis_interfaces__msg__BallPredictionsInfo, hit_type),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_members = {
  "tennis_interfaces__msg",  // message namespace
  "BallPredictionsInfo",  // message name
  20,  // number of fields
  sizeof(tennis_interfaces__msg__BallPredictionsInfo),
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array,  // message members
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_init_function,  // function to initialize message memory (memory has to be allocated)
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_type_support_handle = {
  0,
  &tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_tennis_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, BallPredictionsInfo)() {
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[5].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, Pose)();
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[6].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, BallReceivePoint)();
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[7].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, BallReceivePoint)();
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[8].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, BallReceivePoint)();
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[9].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, BallReceivePoint)();
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[10].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, BallReceivePoint)();
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[11].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, BallTrajectoryPoints)();
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[12].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, BallTrajectoryPoints)();
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[13].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, Point3DStamped)();
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[14].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, Point3DStamped)();
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[15].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, Point3DStamped)();
  tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_member_array[16].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, tennis_interfaces, msg, Point3DStamped)();
  if (!tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_type_support_handle.typesupport_identifier) {
    tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &tennis_interfaces__msg__BallPredictionsInfo__rosidl_typesupport_introspection_c__BallPredictionsInfo_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
