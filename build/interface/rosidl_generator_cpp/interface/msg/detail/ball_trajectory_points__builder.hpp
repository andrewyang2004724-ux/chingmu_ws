// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/BallTrajectoryPoints.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BALL_TRAJECTORY_POINTS__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__BALL_TRAJECTORY_POINTS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/ball_trajectory_points__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_BallTrajectoryPoints_num_points
{
public:
  explicit Init_BallTrajectoryPoints_num_points(::interface::msg::BallTrajectoryPoints & msg)
  : msg_(msg)
  {}
  ::interface::msg::BallTrajectoryPoints num_points(::interface::msg::BallTrajectoryPoints::_num_points_type arg)
  {
    msg_.num_points = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::BallTrajectoryPoints msg_;
};

class Init_BallTrajectoryPoints_point_types
{
public:
  explicit Init_BallTrajectoryPoints_point_types(::interface::msg::BallTrajectoryPoints & msg)
  : msg_(msg)
  {}
  Init_BallTrajectoryPoints_num_points point_types(::interface::msg::BallTrajectoryPoints::_point_types_type arg)
  {
    msg_.point_types = std::move(arg);
    return Init_BallTrajectoryPoints_num_points(msg_);
  }

private:
  ::interface::msg::BallTrajectoryPoints msg_;
};

class Init_BallTrajectoryPoints_points
{
public:
  explicit Init_BallTrajectoryPoints_points(::interface::msg::BallTrajectoryPoints & msg)
  : msg_(msg)
  {}
  Init_BallTrajectoryPoints_point_types points(::interface::msg::BallTrajectoryPoints::_points_type arg)
  {
    msg_.points = std::move(arg);
    return Init_BallTrajectoryPoints_point_types(msg_);
  }

private:
  ::interface::msg::BallTrajectoryPoints msg_;
};

class Init_BallTrajectoryPoints_header
{
public:
  Init_BallTrajectoryPoints_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BallTrajectoryPoints_points header(::interface::msg::BallTrajectoryPoints::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_BallTrajectoryPoints_points(msg_);
  }

private:
  ::interface::msg::BallTrajectoryPoints msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::BallTrajectoryPoints>()
{
  return interface::msg::builder::Init_BallTrajectoryPoints_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__BALL_TRAJECTORY_POINTS__BUILDER_HPP_
