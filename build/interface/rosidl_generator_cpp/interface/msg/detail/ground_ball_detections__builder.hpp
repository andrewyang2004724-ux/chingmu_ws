// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/GroundBallDetections.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTIONS__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTIONS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/ground_ball_detections__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_GroundBallDetections_balls
{
public:
  explicit Init_GroundBallDetections_balls(::interface::msg::GroundBallDetections & msg)
  : msg_(msg)
  {}
  ::interface::msg::GroundBallDetections balls(::interface::msg::GroundBallDetections::_balls_type arg)
  {
    msg_.balls = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::GroundBallDetections msg_;
};

class Init_GroundBallDetections_ball_num
{
public:
  explicit Init_GroundBallDetections_ball_num(::interface::msg::GroundBallDetections & msg)
  : msg_(msg)
  {}
  Init_GroundBallDetections_balls ball_num(::interface::msg::GroundBallDetections::_ball_num_type arg)
  {
    msg_.ball_num = std::move(arg);
    return Init_GroundBallDetections_balls(msg_);
  }

private:
  ::interface::msg::GroundBallDetections msg_;
};

class Init_GroundBallDetections_header
{
public:
  Init_GroundBallDetections_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GroundBallDetections_ball_num header(::interface::msg::GroundBallDetections::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_GroundBallDetections_ball_num(msg_);
  }

private:
  ::interface::msg::GroundBallDetections msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::GroundBallDetections>()
{
  return interface::msg::builder::Init_GroundBallDetections_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTIONS__BUILDER_HPP_
