// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/MotorStatusArray.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTOR_STATUS_ARRAY__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__MOTOR_STATUS_ARRAY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/motor_status_array__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_MotorStatusArray_frame_id
{
public:
  explicit Init_MotorStatusArray_frame_id(::interface::msg::MotorStatusArray & msg)
  : msg_(msg)
  {}
  ::interface::msg::MotorStatusArray frame_id(::interface::msg::MotorStatusArray::_frame_id_type arg)
  {
    msg_.frame_id = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::MotorStatusArray msg_;
};

class Init_MotorStatusArray_header
{
public:
  explicit Init_MotorStatusArray_header(::interface::msg::MotorStatusArray & msg)
  : msg_(msg)
  {}
  Init_MotorStatusArray_frame_id header(::interface::msg::MotorStatusArray::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_MotorStatusArray_frame_id(msg_);
  }

private:
  ::interface::msg::MotorStatusArray msg_;
};

class Init_MotorStatusArray_actuators
{
public:
  explicit Init_MotorStatusArray_actuators(::interface::msg::MotorStatusArray & msg)
  : msg_(msg)
  {}
  Init_MotorStatusArray_header actuators(::interface::msg::MotorStatusArray::_actuators_type arg)
  {
    msg_.actuators = std::move(arg);
    return Init_MotorStatusArray_header(msg_);
  }

private:
  ::interface::msg::MotorStatusArray msg_;
};

class Init_MotorStatusArray_motors
{
public:
  Init_MotorStatusArray_motors()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MotorStatusArray_actuators motors(::interface::msg::MotorStatusArray::_motors_type arg)
  {
    msg_.motors = std::move(arg);
    return Init_MotorStatusArray_actuators(msg_);
  }

private:
  ::interface::msg::MotorStatusArray msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::MotorStatusArray>()
{
  return interface::msg::builder::Init_MotorStatusArray_motors();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__MOTOR_STATUS_ARRAY__BUILDER_HPP_
