// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/ActuatorCmd.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ACTUATOR_CMD__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__ACTUATOR_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/actuator_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_ActuatorCmd_param
{
public:
  explicit Init_ActuatorCmd_param(::interface::msg::ActuatorCmd & msg)
  : msg_(msg)
  {}
  ::interface::msg::ActuatorCmd param(::interface::msg::ActuatorCmd::_param_type arg)
  {
    msg_.param = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::ActuatorCmd msg_;
};

class Init_ActuatorCmd_command
{
public:
  explicit Init_ActuatorCmd_command(::interface::msg::ActuatorCmd & msg)
  : msg_(msg)
  {}
  Init_ActuatorCmd_param command(::interface::msg::ActuatorCmd::_command_type arg)
  {
    msg_.command = std::move(arg);
    return Init_ActuatorCmd_param(msg_);
  }

private:
  ::interface::msg::ActuatorCmd msg_;
};

class Init_ActuatorCmd_id
{
public:
  explicit Init_ActuatorCmd_id(::interface::msg::ActuatorCmd & msg)
  : msg_(msg)
  {}
  Init_ActuatorCmd_command id(::interface::msg::ActuatorCmd::_id_type arg)
  {
    msg_.id = std::move(arg);
    return Init_ActuatorCmd_command(msg_);
  }

private:
  ::interface::msg::ActuatorCmd msg_;
};

class Init_ActuatorCmd_type
{
public:
  Init_ActuatorCmd_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ActuatorCmd_id type(::interface::msg::ActuatorCmd::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_ActuatorCmd_id(msg_);
  }

private:
  ::interface::msg::ActuatorCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::ActuatorCmd>()
{
  return interface::msg::builder::Init_ActuatorCmd_type();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__ACTUATOR_CMD__BUILDER_HPP_
