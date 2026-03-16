// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/GripperCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GRIPPER_COMMAND__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__GRIPPER_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/gripper_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_GripperCommand_init_state
{
public:
  explicit Init_GripperCommand_init_state(::interface::msg::GripperCommand & msg)
  : msg_(msg)
  {}
  ::interface::msg::GripperCommand init_state(::interface::msg::GripperCommand::_init_state_type arg)
  {
    msg_.init_state = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::GripperCommand msg_;
};

class Init_GripperCommand_running_state
{
public:
  explicit Init_GripperCommand_running_state(::interface::msg::GripperCommand & msg)
  : msg_(msg)
  {}
  Init_GripperCommand_init_state running_state(::interface::msg::GripperCommand::_running_state_type arg)
  {
    msg_.running_state = std::move(arg);
    return Init_GripperCommand_init_state(msg_);
  }

private:
  ::interface::msg::GripperCommand msg_;
};

class Init_GripperCommand_forces
{
public:
  explicit Init_GripperCommand_forces(::interface::msg::GripperCommand & msg)
  : msg_(msg)
  {}
  Init_GripperCommand_running_state forces(::interface::msg::GripperCommand::_forces_type arg)
  {
    msg_.forces = std::move(arg);
    return Init_GripperCommand_running_state(msg_);
  }

private:
  ::interface::msg::GripperCommand msg_;
};

class Init_GripperCommand_currents
{
public:
  explicit Init_GripperCommand_currents(::interface::msg::GripperCommand & msg)
  : msg_(msg)
  {}
  Init_GripperCommand_forces currents(::interface::msg::GripperCommand::_currents_type arg)
  {
    msg_.currents = std::move(arg);
    return Init_GripperCommand_forces(msg_);
  }

private:
  ::interface::msg::GripperCommand msg_;
};

class Init_GripperCommand_velocities
{
public:
  explicit Init_GripperCommand_velocities(::interface::msg::GripperCommand & msg)
  : msg_(msg)
  {}
  Init_GripperCommand_currents velocities(::interface::msg::GripperCommand::_velocities_type arg)
  {
    msg_.velocities = std::move(arg);
    return Init_GripperCommand_currents(msg_);
  }

private:
  ::interface::msg::GripperCommand msg_;
};

class Init_GripperCommand_positions
{
public:
  explicit Init_GripperCommand_positions(::interface::msg::GripperCommand & msg)
  : msg_(msg)
  {}
  Init_GripperCommand_velocities positions(::interface::msg::GripperCommand::_positions_type arg)
  {
    msg_.positions = std::move(arg);
    return Init_GripperCommand_velocities(msg_);
  }

private:
  ::interface::msg::GripperCommand msg_;
};

class Init_GripperCommand_active_gripper
{
public:
  explicit Init_GripperCommand_active_gripper(::interface::msg::GripperCommand & msg)
  : msg_(msg)
  {}
  Init_GripperCommand_positions active_gripper(::interface::msg::GripperCommand::_active_gripper_type arg)
  {
    msg_.active_gripper = std::move(arg);
    return Init_GripperCommand_positions(msg_);
  }

private:
  ::interface::msg::GripperCommand msg_;
};

class Init_GripperCommand_header
{
public:
  Init_GripperCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GripperCommand_active_gripper header(::interface::msg::GripperCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_GripperCommand_active_gripper(msg_);
  }

private:
  ::interface::msg::GripperCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::GripperCommand>()
{
  return interface::msg::builder::Init_GripperCommand_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__GRIPPER_COMMAND__BUILDER_HPP_
