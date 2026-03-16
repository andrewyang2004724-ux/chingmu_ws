// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/DualCartCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__DUAL_CART_COMMAND__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__DUAL_CART_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/dual_cart_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_DualCartCommand_timestep
{
public:
  explicit Init_DualCartCommand_timestep(::interface::msg::DualCartCommand & msg)
  : msg_(msg)
  {}
  ::interface::msg::DualCartCommand timestep(::interface::msg::DualCartCommand::_timestep_type arg)
  {
    msg_.timestep = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::DualCartCommand msg_;
};

class Init_DualCartCommand_duration
{
public:
  explicit Init_DualCartCommand_duration(::interface::msg::DualCartCommand & msg)
  : msg_(msg)
  {}
  Init_DualCartCommand_timestep duration(::interface::msg::DualCartCommand::_duration_type arg)
  {
    msg_.duration = std::move(arg);
    return Init_DualCartCommand_timestep(msg_);
  }

private:
  ::interface::msg::DualCartCommand msg_;
};

class Init_DualCartCommand_pose
{
public:
  explicit Init_DualCartCommand_pose(::interface::msg::DualCartCommand & msg)
  : msg_(msg)
  {}
  Init_DualCartCommand_duration pose(::interface::msg::DualCartCommand::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_DualCartCommand_duration(msg_);
  }

private:
  ::interface::msg::DualCartCommand msg_;
};

class Init_DualCartCommand_header
{
public:
  Init_DualCartCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DualCartCommand_pose header(::interface::msg::DualCartCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_DualCartCommand_pose(msg_);
  }

private:
  ::interface::msg::DualCartCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::DualCartCommand>()
{
  return interface::msg::builder::Init_DualCartCommand_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__DUAL_CART_COMMAND__BUILDER_HPP_
