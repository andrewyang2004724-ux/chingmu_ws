// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/ArmMode.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ARM_MODE__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__ARM_MODE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/arm_mode__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_ArmMode_joint_control_mode
{
public:
  explicit Init_ArmMode_joint_control_mode(::interface::msg::ArmMode & msg)
  : msg_(msg)
  {}
  ::interface::msg::ArmMode joint_control_mode(::interface::msg::ArmMode::_joint_control_mode_type arg)
  {
    msg_.joint_control_mode = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::ArmMode msg_;
};

class Init_ArmMode_header
{
public:
  Init_ArmMode_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ArmMode_joint_control_mode header(::interface::msg::ArmMode::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ArmMode_joint_control_mode(msg_);
  }

private:
  ::interface::msg::ArmMode msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::ArmMode>()
{
  return interface::msg::builder::Init_ArmMode_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__ARM_MODE__BUILDER_HPP_
