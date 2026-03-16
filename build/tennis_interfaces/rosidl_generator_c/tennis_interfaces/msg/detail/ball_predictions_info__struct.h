// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from tennis_interfaces:msg/BallPredictionsInfo.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__BALL_PREDICTIONS_INFO__STRUCT_H_
#define TENNIS_INTERFACES__MSG__DETAIL__BALL_PREDICTIONS_INFO__STRUCT_H_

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
#include "tennis_interfaces/msg/detail/ball_receive_point__struct.h"
// Member 'position_points_in_robot_frame'
// Member 'position_points_in_world_frame'
#include "tennis_interfaces/msg/detail/ball_trajectory_points__struct.h"
// Member 'velocity_current'
// Member 'velocity_average'
// Member 'over_net_point'
// Member 'rotation_current'
#include "tennis_interfaces/msg/detail/point3_d_stamped__struct.h"

/// Struct defined in msg/BallPredictionsInfo in the package tennis_interfaces.
typedef struct tennis_interfaces__msg__BallPredictionsInfo
{
  std_msgs__msg__Header header;
  uint32_t traj_id;
  uint32_t traj_type;
  double init_time_stamp;
  double last_time_stamp;
  geometry_msgs__msg__Pose robot_pose;
  tennis_interfaces__msg__BallReceivePoint before_bounce_point[3];
  tennis_interfaces__msg__BallReceivePoint after_bounce_point_up[3];
  tennis_interfaces__msg__BallReceivePoint after_bounce_point_down[3];
  tennis_interfaces__msg__BallReceivePoint on_ground_point;
  tennis_interfaces__msg__BallReceivePoint bev_point;
  tennis_interfaces__msg__BallTrajectoryPoints position_points_in_robot_frame;
  tennis_interfaces__msg__BallTrajectoryPoints position_points_in_world_frame;
  tennis_interfaces__msg__Point3DStamped velocity_current;
  tennis_interfaces__msg__Point3DStamped velocity_average;
  tennis_interfaces__msg__Point3DStamped over_net_point;
  tennis_interfaces__msg__Point3DStamped rotation_current;
  uint32_t rotation_type;
  float rotation_speed;
  uint32_t hit_type;
} tennis_interfaces__msg__BallPredictionsInfo;

// Struct for a sequence of tennis_interfaces__msg__BallPredictionsInfo.
typedef struct tennis_interfaces__msg__BallPredictionsInfo__Sequence
{
  tennis_interfaces__msg__BallPredictionsInfo * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} tennis_interfaces__msg__BallPredictionsInfo__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // TENNIS_INTERFACES__MSG__DETAIL__BALL_PREDICTIONS_INFO__STRUCT_H_
