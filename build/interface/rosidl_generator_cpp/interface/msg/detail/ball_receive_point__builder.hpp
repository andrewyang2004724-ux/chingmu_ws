// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/BallReceivePoint.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BALL_RECEIVE_POINT__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__BALL_RECEIVE_POINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/ball_receive_point__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_BallReceivePoint_pose_valid
{
public:
  explicit Init_BallReceivePoint_pose_valid(::interface::msg::BallReceivePoint & msg)
  : msg_(msg)
  {}
  ::interface::msg::BallReceivePoint pose_valid(::interface::msg::BallReceivePoint::_pose_valid_type arg)
  {
    msg_.pose_valid = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::BallReceivePoint msg_;
};

class Init_BallReceivePoint_time_to_receive
{
public:
  explicit Init_BallReceivePoint_time_to_receive(::interface::msg::BallReceivePoint & msg)
  : msg_(msg)
  {}
  Init_BallReceivePoint_pose_valid time_to_receive(::interface::msg::BallReceivePoint::_time_to_receive_type arg)
  {
    msg_.time_to_receive = std::move(arg);
    return Init_BallReceivePoint_pose_valid(msg_);
  }

private:
  ::interface::msg::BallReceivePoint msg_;
};

class Init_BallReceivePoint_covariance
{
public:
  explicit Init_BallReceivePoint_covariance(::interface::msg::BallReceivePoint & msg)
  : msg_(msg)
  {}
  Init_BallReceivePoint_time_to_receive covariance(::interface::msg::BallReceivePoint::_covariance_type arg)
  {
    msg_.covariance = std::move(arg);
    return Init_BallReceivePoint_time_to_receive(msg_);
  }

private:
  ::interface::msg::BallReceivePoint msg_;
};

class Init_BallReceivePoint_pose
{
public:
  explicit Init_BallReceivePoint_pose(::interface::msg::BallReceivePoint & msg)
  : msg_(msg)
  {}
  Init_BallReceivePoint_covariance pose(::interface::msg::BallReceivePoint::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_BallReceivePoint_covariance(msg_);
  }

private:
  ::interface::msg::BallReceivePoint msg_;
};

class Init_BallReceivePoint_header
{
public:
  Init_BallReceivePoint_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BallReceivePoint_pose header(::interface::msg::BallReceivePoint::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_BallReceivePoint_pose(msg_);
  }

private:
  ::interface::msg::BallReceivePoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::BallReceivePoint>()
{
  return interface::msg::builder::Init_BallReceivePoint_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__BALL_RECEIVE_POINT__BUILDER_HPP_
