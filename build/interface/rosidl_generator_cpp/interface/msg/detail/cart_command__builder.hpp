// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/CartCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CART_COMMAND__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__CART_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/cart_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_CartCommand_timestep
{
public:
  explicit Init_CartCommand_timestep(::interface::msg::CartCommand & msg)
  : msg_(msg)
  {}
  ::interface::msg::CartCommand timestep(::interface::msg::CartCommand::_timestep_type arg)
  {
    msg_.timestep = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::CartCommand msg_;
};

class Init_CartCommand_duration
{
public:
  explicit Init_CartCommand_duration(::interface::msg::CartCommand & msg)
  : msg_(msg)
  {}
  Init_CartCommand_timestep duration(::interface::msg::CartCommand::_duration_type arg)
  {
    msg_.duration = std::move(arg);
    return Init_CartCommand_timestep(msg_);
  }

private:
  ::interface::msg::CartCommand msg_;
};

class Init_CartCommand_pose
{
public:
  explicit Init_CartCommand_pose(::interface::msg::CartCommand & msg)
  : msg_(msg)
  {}
  Init_CartCommand_duration pose(::interface::msg::CartCommand::_pose_type arg)
  {
    msg_.pose = std::move(arg);
    return Init_CartCommand_duration(msg_);
  }

private:
  ::interface::msg::CartCommand msg_;
};

class Init_CartCommand_header
{
public:
  Init_CartCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CartCommand_pose header(::interface::msg::CartCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_CartCommand_pose(msg_);
  }

private:
  ::interface::msg::CartCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::CartCommand>()
{
  return interface::msg::builder::Init_CartCommand_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__CART_COMMAND__BUILDER_HPP_
