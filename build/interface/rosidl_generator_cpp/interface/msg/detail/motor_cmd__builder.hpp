// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/MotorCmd.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTOR_CMD__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__MOTOR_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/motor_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_MotorCmd_target_value
{
public:
  explicit Init_MotorCmd_target_value(::interface::msg::MotorCmd & msg)
  : msg_(msg)
  {}
  ::interface::msg::MotorCmd target_value(::interface::msg::MotorCmd::_target_value_type arg)
  {
    msg_.target_value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::MotorCmd msg_;
};

class Init_MotorCmd_run_mode
{
public:
  explicit Init_MotorCmd_run_mode(::interface::msg::MotorCmd & msg)
  : msg_(msg)
  {}
  Init_MotorCmd_target_value run_mode(::interface::msg::MotorCmd::_run_mode_type arg)
  {
    msg_.run_mode = std::move(arg);
    return Init_MotorCmd_target_value(msg_);
  }

private:
  ::interface::msg::MotorCmd msg_;
};

class Init_MotorCmd_node_id
{
public:
  Init_MotorCmd_node_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MotorCmd_run_mode node_id(::interface::msg::MotorCmd::_node_id_type arg)
  {
    msg_.node_id = std::move(arg);
    return Init_MotorCmd_run_mode(msg_);
  }

private:
  ::interface::msg::MotorCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::MotorCmd>()
{
  return interface::msg::builder::Init_MotorCmd_node_id();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__MOTOR_CMD__BUILDER_HPP_
