// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/ChassisVelocityCmd.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CHASSIS_VELOCITY_CMD__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__CHASSIS_VELOCITY_CMD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/chassis_velocity_cmd__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_ChassisVelocityCmd_angular_z
{
public:
  explicit Init_ChassisVelocityCmd_angular_z(::interface::msg::ChassisVelocityCmd & msg)
  : msg_(msg)
  {}
  ::interface::msg::ChassisVelocityCmd angular_z(::interface::msg::ChassisVelocityCmd::_angular_z_type arg)
  {
    msg_.angular_z = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::ChassisVelocityCmd msg_;
};

class Init_ChassisVelocityCmd_linear_y
{
public:
  explicit Init_ChassisVelocityCmd_linear_y(::interface::msg::ChassisVelocityCmd & msg)
  : msg_(msg)
  {}
  Init_ChassisVelocityCmd_angular_z linear_y(::interface::msg::ChassisVelocityCmd::_linear_y_type arg)
  {
    msg_.linear_y = std::move(arg);
    return Init_ChassisVelocityCmd_angular_z(msg_);
  }

private:
  ::interface::msg::ChassisVelocityCmd msg_;
};

class Init_ChassisVelocityCmd_linear_x
{
public:
  Init_ChassisVelocityCmd_linear_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ChassisVelocityCmd_linear_y linear_x(::interface::msg::ChassisVelocityCmd::_linear_x_type arg)
  {
    msg_.linear_x = std::move(arg);
    return Init_ChassisVelocityCmd_linear_y(msg_);
  }

private:
  ::interface::msg::ChassisVelocityCmd msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::ChassisVelocityCmd>()
{
  return interface::msg::builder::Init_ChassisVelocityCmd_linear_x();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__CHASSIS_VELOCITY_CMD__BUILDER_HPP_
