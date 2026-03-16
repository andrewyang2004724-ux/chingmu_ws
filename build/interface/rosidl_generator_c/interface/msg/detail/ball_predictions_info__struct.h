// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/BallPredictionsInfo.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BALL_PREDICTIONS_INFO__STRUCT_H_
#define INTERFACE__MSG__DETAIL__BALL_PREDICTIONS_INFO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'robot_pose'
#include "geometry_msgs/msg/detail/pose__struct.h"
// Member 'before_bounce_point'
// Member 'after_bounce_point_up'
// Member 'after_bounce_point_down'
// Member 'on_ground_point'
// Member 'bev_point'
#include "interface/msg/detail/ball_receive_point__struct.h"
// Member 'position_points_in_robot_frame'
// Member 'position_points_in_world_frame'
#include "interface/msg/detail/ball_trajectory_points__struct.h"
// Member 'velocity_current'
// Member 'velocity_average'
// Member 'over_net_point'
// Member 'rotation_current'
#include "interface/msg/detail/point3_d_stamped__struct.h"

/// Struct defined in msg/BallPredictionsInfo in the package interface.
typedef struct interface__msg__BallPredictionsInfo
{
  std_msgs__msg__Header header;
  /// 轨迹ID
  uint32_t traj_id;
  /// 0:默认值, 1：来向球，2：去向球
  uint32_t traj_type;
  /// seconds, 轨迹初始量测时间
  double init_time_stamp;
  /// seconds, 最新量测的时间
  double last_time_stamp;
  /// 最新量测对应的机器人位置
  geometry_msgs__msg__Pose robot_pose;
  /// 落地之前的接球点
  interface__msg__BallReceivePoint before_bounce_point[3];
  /// 反弹之后上升期的接球点
  interface__msg__BallReceivePoint after_bounce_point_up[3];
  /// 反弹之后下降期的接球点
  interface__msg__BallReceivePoint after_bounce_point_down[3];
  /// 落地点
  interface__msg__BallReceivePoint on_ground_point;
  /// 本体坐标系下BEV接球点
  interface__msg__BallReceivePoint bev_point;
  /// 机器人坐标系下的轨迹点
  interface__msg__BallTrajectoryPoints position_points_in_robot_frame;
  /// 世界坐标系下的轨迹点
  interface__msg__BallTrajectoryPoints position_points_in_world_frame;
  /// 当前速度(t=0表示速度信息无效)
  interface__msg__Point3DStamped velocity_current;
  /// 平均速度(t=0表示速度信息无效)
  interface__msg__Point3DStamped velocity_average;
  /// 过网点(t=0表示球还未过网)
  interface__msg__Point3DStamped over_net_point;
  /// 当前球的旋转
  interface__msg__Point3DStamped rotation_current;
  /// 旋转类型
  uint32_t rotation_type;
  /// 旋转速度
  float rotation_speed;
  /// 球路(上旋/下旋...)
  uint32_t hit_type;
} interface__msg__BallPredictionsInfo;

// Struct for a sequence of interface__msg__BallPredictionsInfo.
typedef struct interface__msg__BallPredictionsInfo__Sequence
{
  interface__msg__BallPredictionsInfo * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__BallPredictionsInfo__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__BALL_PREDICTIONS_INFO__STRUCT_H_
