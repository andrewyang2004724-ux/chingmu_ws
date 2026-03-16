// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from tennis_interfaces:msg/BallReceivePoint.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__BUILDER_HPP_
#define TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "tennis_interfaces/msg/detail/ball_receive_point__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace tennis_interfaces
{

namespace msg
{

namespace builder
{

class Init_BallReceivePoint_score
{
public:
  explicit Init_BallReceivePoint_score(::tennis_interfaces::msg::BallReceivePoint & msg)
  : msg_(msg)
  {}
  ::tennis_interfaces::msg::BallReceivePoint score(::tennis_interfaces::msg::BallReceivePoint::_score_type arg)
  {
    msg_.score = std::move(arg);
    return std::move(msg_);
  }

private:
  ::tennis_interfaces::msg::BallReceivePoint msg_;
};

class Init_BallReceivePoint_point
{
public:
  Init_BallReceivePoint_point()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_BallReceivePoint_score point(::tennis_interfaces::msg::BallReceivePoint::_point_type arg)
  {
    msg_.point = std::move(arg);
    return Init_BallReceivePoint_score(msg_);
  }

private:
  ::tennis_interfaces::msg::BallReceivePoint msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::tennis_interfaces::msg::BallReceivePoint>()
{
  return tennis_interfaces::msg::builder::Init_BallReceivePoint_point();
}

}  // namespace tennis_interfaces

#endif  // TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__BUILDER_HPP_
