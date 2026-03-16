// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/GroundBallDetection.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTION__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/ground_ball_detection__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_GroundBallDetection_bbox2d
{
public:
  explicit Init_GroundBallDetection_bbox2d(::interface::msg::GroundBallDetection & msg)
  : msg_(msg)
  {}
  ::interface::msg::GroundBallDetection bbox2d(::interface::msg::GroundBallDetection::_bbox2d_type arg)
  {
    msg_.bbox2d = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::GroundBallDetection msg_;
};

class Init_GroundBallDetection_id
{
public:
  explicit Init_GroundBallDetection_id(::interface::msg::GroundBallDetection & msg)
  : msg_(msg)
  {}
  Init_GroundBallDetection_bbox2d id(::interface::msg::GroundBallDetection::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_GroundBallDetection_bbox2d(msg_);
  }

private:
  ::interface::msg::GroundBallDetection msg_;
};

class Init_GroundBallDetection_timestamp
{
public:
  explicit Init_GroundBallDetection_timestamp(::interface::msg::GroundBallDetection & msg)
  : msg_(msg)
  {}
  Init_GroundBallDetection_id timestamp(::interface::msg::GroundBallDetection::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_GroundBallDetection_id(msg_);
  }

private:
  ::interface::msg::GroundBallDetection msg_;
};

class Init_GroundBallDetection_position_ego
{
public:
  explicit Init_GroundBallDetection_position_ego(::interface::msg::GroundBallDetection & msg)
  : msg_(msg)
  {}
  Init_GroundBallDetection_timestamp position_ego(::interface::msg::GroundBallDetection::_position_ego_type arg)
  {
    msg_.position_ego = std::move(arg);
    return Init_GroundBallDetection_timestamp(msg_);
  }

private:
  ::interface::msg::GroundBallDetection msg_;
};

class Init_GroundBallDetection_position
{
public:
  Init_GroundBallDetection_position()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GroundBallDetection_position_ego position(::interface::msg::GroundBallDetection::_position_type arg)
  {
    msg_.position = std::move(arg);
    return Init_GroundBallDetection_position_ego(msg_);
  }

private:
  ::interface::msg::GroundBallDetection msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::GroundBallDetection>()
{
  return interface::msg::builder::Init_GroundBallDetection_position();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__GROUND_BALL_DETECTION__BUILDER_HPP_
