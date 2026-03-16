// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from tennis_interfaces:msg/BallPredictionsInfo.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__BALL_PREDICTIONS_INFO__BUILDER_HPP_
#define TENNIS_INTERFACES__MSG__DETAIL__BALL_PREDICTIONS_INFO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "tennis_interfaces/msg/detail/ball_predictions_info__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace tennis_interfaces
{

namespace msg
{

namespace builder
{

class Init_BallPredictionsInfo_hit_type
{
public:
  explicit Init_BallPredictionsInfo_hit_type(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  ::tennis_interfaces::msg::BallPredictionsInfo hit_type(::tennis_interfaces::msg::BallPredictionsInfo::_hit_type_type arg)
  {
    msg_.hit_type = std::move(arg);
    return std::move(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_rotation_speed
{
public:
  explicit Init_BallPredictionsInfo_rotation_speed(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_hit_type rotation_speed(::tennis_interfaces::msg::BallPredictionsInfo::_rotation_speed_type arg)
  {
    msg_.rotation_speed = std::move(arg);
    return Init_BallPredictionsInfo_hit_type(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_rotation_type
{
public:
  explicit Init_BallPredictionsInfo_rotation_type(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_rotation_speed rotation_type(::tennis_interfaces::msg::BallPredictionsInfo::_rotation_type_type arg)
  {
    msg_.rotation_type = std::move(arg);
    return Init_BallPredictionsInfo_rotation_speed(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_rotation_current
{
public:
  explicit Init_BallPredictionsInfo_rotation_current(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_rotation_type rotation_current(::tennis_interfaces::msg::BallPredictionsInfo::_rotation_current_type arg)
  {
    msg_.rotation_current = std::move(arg);
    return Init_BallPredictionsInfo_rotation_type(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_over_net_point
{
public:
  explicit Init_BallPredictionsInfo_over_net_point(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_rotation_current over_net_point(::tennis_interfaces::msg::BallPredictionsInfo::_over_net_point_type arg)
  {
    msg_.over_net_point = std::move(arg);
    return Init_BallPredictionsInfo_rotation_current(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_velocity_average
{
public:
  explicit Init_BallPredictionsInfo_velocity_average(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_over_net_point velocity_average(::tennis_interfaces::msg::BallPredictionsInfo::_velocity_average_type arg)
  {
    msg_.velocity_average = std::move(arg);
    return Init_BallPredictionsInfo_over_net_point(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_velocity_current
{
public:
  explicit Init_BallPredictionsInfo_velocity_current(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_velocity_average velocity_current(::tennis_interfaces::msg::BallPredictionsInfo::_velocity_current_type arg)
  {
    msg_.velocity_current = std::move(arg);
    return Init_BallPredictionsInfo_velocity_average(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_position_points_in_world_frame
{
public:
  explicit Init_BallPredictionsInfo_position_points_in_world_frame(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_velocity_current position_points_in_world_frame(::tennis_interfaces::msg::BallPredictionsInfo::_position_points_in_world_frame_type arg)
  {
    msg_.position_points_in_world_frame = std::move(arg);
    return Init_BallPredictionsInfo_velocity_current(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_position_points_in_robot_frame
{
public:
  explicit Init_BallPredictionsInfo_position_points_in_robot_frame(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_position_points_in_world_frame position_points_in_robot_frame(::tennis_interfaces::msg::BallPredictionsInfo::_position_points_in_robot_frame_type arg)
  {
    msg_.position_points_in_robot_frame = std::move(arg);
    return Init_BallPredictionsInfo_position_points_in_world_frame(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_bev_point
{
public:
  explicit Init_BallPredictionsInfo_bev_point(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_position_points_in_robot_frame bev_point(::tennis_interfaces::msg::BallPredictionsInfo::_bev_point_type arg)
  {
    msg_.bev_point = std::move(arg);
    return Init_BallPredictionsInfo_position_points_in_robot_frame(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_on_ground_point
{
public:
  explicit Init_BallPredictionsInfo_on_ground_point(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_bev_point on_ground_point(::tennis_interfaces::msg::BallPredictionsInfo::_on_ground_point_type arg)
  {
    msg_.on_ground_point = std::move(arg);
    return Init_BallPredictionsInfo_bev_point(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_after_bounce_point_down
{
public:
  explicit Init_BallPredictionsInfo_after_bounce_point_down(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_on_ground_point after_bounce_point_down(::tennis_interfaces::msg::BallPredictionsInfo::_after_bounce_point_down_type arg)
  {
    msg_.after_bounce_point_down = std::move(arg);
    return Init_BallPredictionsInfo_on_ground_point(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_after_bounce_point_up
{
public:
  explicit Init_BallPredictionsInfo_after_bounce_point_up(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_after_bounce_point_down after_bounce_point_up(::tennis_interfaces::msg::BallPredictionsInfo::_after_bounce_point_up_type arg)
  {
    msg_.after_bounce_point_up = std::move(arg);
    return Init_BallPredictionsInfo_after_bounce_point_down(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_before_bounce_point
{
public:
  explicit Init_BallPredictionsInfo_before_bounce_point(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_after_bounce_point_up before_bounce_point(::tennis_interfaces::msg::BallPredictionsInfo::_before_bounce_point_type arg)
  {
    msg_.before_bounce_point = std::move(arg);
    return Init_BallPredictionsInfo_after_bounce_point_up(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_robot_pose
{
public:
  explicit Init_BallPredictionsInfo_robot_pose(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_before_bounce_point robot_pose(::tennis_interfaces::msg::BallPredictionsInfo::_robot_pose_type arg)
  {
    msg_.robot_pose = std::move(arg);
    return Init_BallPredictionsInfo_before_bounce_point(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_last_time_stamp
{
public:
  explicit Init_BallPredictionsInfo_last_time_stamp(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_robot_pose last_time_stamp(::tennis_interfaces::msg::BallPredictionsInfo::_last_time_stamp_type arg)
  {
    msg_.last_time_stamp = std::move(arg);
    return Init_BallPredictionsInfo_robot_pose(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_init_time_stamp
{
public:
  explicit Init_BallPredictionsInfo_init_time_stamp(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_last_time_stamp init_time_stamp(::tennis_interfaces::msg::BallPredictionsInfo::_init_time_stamp_type arg)
  {
    msg_.init_time_stamp = std::move(arg);
    return Init_BallPredictionsInfo_last_time_stamp(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_traj_type
{
public:
  explicit Init_BallPredictionsInfo_traj_type(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_init_time_stamp traj_type(::tennis_interfaces::msg::BallPredictionsInfo::_traj_type_type arg)
  {
    msg_.traj_type = std::move(arg);
    return Init_BallPredictionsInfo_init_time_stamp(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_traj_id
{
public:
  explicit Init_BallPredictionsInfo_traj_id(::tennis_interfaces::msg::BallPredictionsInfo & msg)
  : msg_(msg)
  {}
  Init_BallPredictionsInfo_traj_type traj_id(::tennis_interfaces::msg::BallPredictionsInfo::_traj_id_type arg)
  {
    msg_.traj_id = std::move(arg);
    return Init_BallPredictionsInfo_traj_type(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

class Init_BallPredictionsInfo_header
{
public:
  Init_BallPredictionsInfo_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BallPredictionsInfo_traj_id header(::tennis_interfaces::msg::BallPredictionsInfo::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_BallPredictionsInfo_traj_id(msg_);
  }

private:
  ::tennis_interfaces::msg::BallPredictionsInfo msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::tennis_interfaces::msg::BallPredictionsInfo>()
{
  return tennis_interfaces::msg::builder::Init_BallPredictionsInfo_header();
}

}  // namespace tennis_interfaces

#endif  // TENNIS_INTERFACES__MSG__DETAIL__BALL_PREDICTIONS_INFO__BUILDER_HPP_
