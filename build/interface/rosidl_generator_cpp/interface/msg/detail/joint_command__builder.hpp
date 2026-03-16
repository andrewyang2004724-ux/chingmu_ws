// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/JointCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__JOINT_COMMAND__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__JOINT_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/joint_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_JointCommand_timestep
{
public:
  explicit Init_JointCommand_timestep(::interface::msg::JointCommand & msg)
  : msg_(msg)
  {}
  ::interface::msg::JointCommand timestep(::interface::msg::JointCommand::_timestep_type arg)
  {
    msg_.timestep = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::JointCommand msg_;
};

class Init_JointCommand_duration
{
public:
  explicit Init_JointCommand_duration(::interface::msg::JointCommand & msg)
  : msg_(msg)
  {}
  Init_JointCommand_timestep duration(::interface::msg::JointCommand::_duration_type arg)
  {
    msg_.duration = std::move(arg);
    return Init_JointCommand_timestep(msg_);
  }

private:
  ::interface::msg::JointCommand msg_;
};

class Init_JointCommand_angular_torques
{
public:
  explicit Init_JointCommand_angular_torques(::interface::msg::JointCommand & msg)
  : msg_(msg)
  {}
  Init_JointCommand_duration angular_torques(::interface::msg::JointCommand::_angular_torques_type arg)
  {
    msg_.angular_torques = std::move(arg);
    return Init_JointCommand_duration(msg_);
  }

private:
  ::interface::msg::JointCommand msg_;
};

class Init_JointCommand_angular_accelerations
{
public:
  explicit Init_JointCommand_angular_accelerations(::interface::msg::JointCommand & msg)
  : msg_(msg)
  {}
  Init_JointCommand_angular_torques angular_accelerations(::interface::msg::JointCommand::_angular_accelerations_type arg)
  {
    msg_.angular_accelerations = std::move(arg);
    return Init_JointCommand_angular_torques(msg_);
  }

private:
  ::interface::msg::JointCommand msg_;
};

class Init_JointCommand_angular_velocities
{
public:
  explicit Init_JointCommand_angular_velocities(::interface::msg::JointCommand & msg)
  : msg_(msg)
  {}
  Init_JointCommand_angular_accelerations angular_velocities(::interface::msg::JointCommand::_angular_velocities_type arg)
  {
    msg_.angular_velocities = std::move(arg);
    return Init_JointCommand_angular_accelerations(msg_);
  }

private:
  ::interface::msg::JointCommand msg_;
};

class Init_JointCommand_angular_positions
{
public:
  explicit Init_JointCommand_angular_positions(::interface::msg::JointCommand & msg)
  : msg_(msg)
  {}
  Init_JointCommand_angular_velocities angular_positions(::interface::msg::JointCommand::_angular_positions_type arg)
  {
    msg_.angular_positions = std::move(arg);
    return Init_JointCommand_angular_velocities(msg_);
  }

private:
  ::interface::msg::JointCommand msg_;
};

class Init_JointCommand_header
{
public:
  Init_JointCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_JointCommand_angular_positions header(::interface::msg::JointCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_JointCommand_angular_positions(msg_);
  }

private:
  ::interface::msg::JointCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::JointCommand>()
{
  return interface::msg::builder::Init_JointCommand_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__JOINT_COMMAND__BUILDER_HPP_
