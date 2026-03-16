// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CONTROL_COMMAND__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__CONTROL_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/control_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_ControlCommand_free_mode_active
{
public:
  explicit Init_ControlCommand_free_mode_active(::interface::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  ::interface::msg::ControlCommand free_mode_active(::interface::msg::ControlCommand::_free_mode_active_type arg)
  {
    msg_.free_mode_active = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::ControlCommand msg_;
};

class Init_ControlCommand_actuator_cmds
{
public:
  explicit Init_ControlCommand_actuator_cmds(::interface::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_free_mode_active actuator_cmds(::interface::msg::ControlCommand::_actuator_cmds_type arg)
  {
    msg_.actuator_cmds = std::move(arg);
    return Init_ControlCommand_free_mode_active(msg_);
  }

private:
  ::interface::msg::ControlCommand msg_;
};

class Init_ControlCommand_wheel_cmds
{
public:
  explicit Init_ControlCommand_wheel_cmds(::interface::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_actuator_cmds wheel_cmds(::interface::msg::ControlCommand::_wheel_cmds_type arg)
  {
    msg_.wheel_cmds = std::move(arg);
    return Init_ControlCommand_actuator_cmds(msg_);
  }

private:
  ::interface::msg::ControlCommand msg_;
};

class Init_ControlCommand_chassis_cmd
{
public:
  explicit Init_ControlCommand_chassis_cmd(::interface::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_wheel_cmds chassis_cmd(::interface::msg::ControlCommand::_chassis_cmd_type arg)
  {
    msg_.chassis_cmd = std::move(arg);
    return Init_ControlCommand_wheel_cmds(msg_);
  }

private:
  ::interface::msg::ControlCommand msg_;
};

class Init_ControlCommand_control_mode
{
public:
  explicit Init_ControlCommand_control_mode(::interface::msg::ControlCommand & msg)
  : msg_(msg)
  {}
  Init_ControlCommand_chassis_cmd control_mode(::interface::msg::ControlCommand::_control_mode_type arg)
  {
    msg_.control_mode = std::move(arg);
    return Init_ControlCommand_chassis_cmd(msg_);
  }

private:
  ::interface::msg::ControlCommand msg_;
};

class Init_ControlCommand_header
{
public:
  Init_ControlCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ControlCommand_control_mode header(::interface::msg::ControlCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ControlCommand_control_mode(msg_);
  }

private:
  ::interface::msg::ControlCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::ControlCommand>()
{
  return interface::msg::builder::Init_ControlCommand_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__CONTROL_COMMAND__BUILDER_HPP_
