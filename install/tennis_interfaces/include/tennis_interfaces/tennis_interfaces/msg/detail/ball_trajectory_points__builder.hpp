// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from tennis_interfaces:msg/BallTrajectoryPoints.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__BALL_TRAJECTORY_POINTS__BUILDER_HPP_
#define TENNIS_INTERFACES__MSG__DETAIL__BALL_TRAJECTORY_POINTS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "tennis_interfaces/msg/detail/ball_trajectory_points__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace tennis_interfaces
{

namespace msg
{

namespace builder
{

class Init_BallTrajectoryPoints_points
{
public:
  Init_BallTrajectoryPoints_points()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::tennis_interfaces::msg::BallTrajectoryPoints points(::tennis_interfaces::msg::BallTrajectoryPoints::_points_type arg)
  {
    msg_.points = std::move(arg);
    return std::move(msg_);
  }

private:
  ::tennis_interfaces::msg::BallTrajectoryPoints msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::tennis_interfaces::msg::BallTrajectoryPoints>()
{
  return tennis_interfaces::msg::builder::Init_BallTrajectoryPoints_points();
}

}  // namespace tennis_interfaces

#endif  // TENNIS_INTERFACES__MSG__DETAIL__BALL_TRAJECTORY_POINTS__BUILDER_HPP_
