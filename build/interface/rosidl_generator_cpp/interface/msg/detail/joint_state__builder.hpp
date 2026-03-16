// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/JointState.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__JOINT_STATE__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__JOINT_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/joint_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_JointState_current
{
public:
  explicit Init_JointState_current(::interface::msg::JointState & msg)
  : msg_(msg)
  {}
  ::interface::msg::JointState current(::interface::msg::JointState::_current_type arg)
  {
    msg_.current = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::JointState msg_;
};

class Init_JointState_effort
{
public:
  explicit Init_JointState_effort(::interface::msg::JointState & msg)
  : msg_(msg)
  {}
  Init_JointState_current effort(::interface::msg::JointState::_effort_type arg)
  {
    msg_.effort = std::move(arg);
    return Init_JointState_current(msg_);
  }

private:
  ::interface::msg::JointState msg_;
};

class Init_JointState_velocity
{
public:
  explicit Init_JointState_velocity(::interface::msg::JointState & msg)
  : msg_(msg)
  {}
  Init_JointState_effort velocity(::interface::msg::JointState::_velocity_type arg)
  {
    msg_.velocity = std::move(arg);
    return Init_JointState_effort(msg_);
  }

private:
  ::interface::msg::JointState msg_;
};

class Init_JointState_position
{
public:
  explicit Init_JointState_position(::interface::msg::JointState & msg)
  : msg_(msg)
  {}
  Init_JointState_velocity position(::interface::msg::JointState::_position_type arg)
  {
    msg_.position = std::move(arg);
    return Init_JointState_velocity(msg_);
  }

private:
  ::interface::msg::JointState msg_;
};

class Init_JointState_name
{
public:
  explicit Init_JointState_name(::interface::msg::JointState & msg)
  : msg_(msg)
  {}
  Init_JointState_position name(::interface::msg::JointState::_name_type arg)
  {
    msg_.name = std::move(arg);
    return Init_JointState_position(msg_);
  }

private:
  ::interface::msg::JointState msg_;
};

class Init_JointState_header
{
public:
  Init_JointState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JointState_name header(::interface::msg::JointState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_JointState_name(msg_);
  }

private:
  ::interface::msg::JointState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::JointState>()
{
  return interface::msg::builder::Init_JointState_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__JOINT_STATE__BUILDER_HPP_
