// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/ActuatorParam.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ACTUATOR_PARAM__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__ACTUATOR_PARAM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/actuator_param__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_ActuatorParam_velocity
{
public:
  explicit Init_ActuatorParam_velocity(::interface::msg::ActuatorParam & msg)
  : msg_(msg)
  {}
  ::interface::msg::ActuatorParam velocity(::interface::msg::ActuatorParam::_velocity_type arg)
  {
    msg_.velocity = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::ActuatorParam msg_;
};

class Init_ActuatorParam_position
{
public:
  Init_ActuatorParam_position()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ActuatorParam_velocity position(::interface::msg::ActuatorParam::_position_type arg)
  {
    msg_.position = std::move(arg);
    return Init_ActuatorParam_velocity(msg_);
  }

private:
  ::interface::msg::ActuatorParam msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::ActuatorParam>()
{
  return interface::msg::builder::Init_ActuatorParam_position();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__ACTUATOR_PARAM__BUILDER_HPP_
