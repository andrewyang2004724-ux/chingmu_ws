// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/MotorStatus.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTOR_STATUS__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__MOTOR_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/motor_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_MotorStatus_timestamp
{
public:
  explicit Init_MotorStatus_timestamp(::interface::msg::MotorStatus & msg)
  : msg_(msg)
  {}
  ::interface::msg::MotorStatus timestamp(::interface::msg::MotorStatus::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::MotorStatus msg_;
};

class Init_MotorStatus_target_value
{
public:
  explicit Init_MotorStatus_target_value(::interface::msg::MotorStatus & msg)
  : msg_(msg)
  {}
  Init_MotorStatus_timestamp target_value(::interface::msg::MotorStatus::_target_value_type arg)
  {
    msg_.target_value = std::move(arg);
    return Init_MotorStatus_timestamp(msg_);
  }

private:
  ::interface::msg::MotorStatus msg_;
};

class Init_MotorStatus_actual_value
{
public:
  explicit Init_MotorStatus_actual_value(::interface::msg::MotorStatus & msg)
  : msg_(msg)
  {}
  Init_MotorStatus_target_value actual_value(::interface::msg::MotorStatus::_actual_value_type arg)
  {
    msg_.actual_value = std::move(arg);
    return Init_MotorStatus_target_value(msg_);
  }

private:
  ::interface::msg::MotorStatus msg_;
};

class Init_MotorStatus_error_type
{
public:
  explicit Init_MotorStatus_error_type(::interface::msg::MotorStatus & msg)
  : msg_(msg)
  {}
  Init_MotorStatus_actual_value error_type(::interface::msg::MotorStatus::_error_type_type arg)
  {
    msg_.error_type = std::move(arg);
    return Init_MotorStatus_actual_value(msg_);
  }

private:
  ::interface::msg::MotorStatus msg_;
};

class Init_MotorStatus_node_state
{
public:
  explicit Init_MotorStatus_node_state(::interface::msg::MotorStatus & msg)
  : msg_(msg)
  {}
  Init_MotorStatus_error_type node_state(::interface::msg::MotorStatus::_node_state_type arg)
  {
    msg_.node_state = std::move(arg);
    return Init_MotorStatus_error_type(msg_);
  }

private:
  ::interface::msg::MotorStatus msg_;
};

class Init_MotorStatus_run_mode
{
public:
  explicit Init_MotorStatus_run_mode(::interface::msg::MotorStatus & msg)
  : msg_(msg)
  {}
  Init_MotorStatus_node_state run_mode(::interface::msg::MotorStatus::_run_mode_type arg)
  {
    msg_.run_mode = std::move(arg);
    return Init_MotorStatus_node_state(msg_);
  }

private:
  ::interface::msg::MotorStatus msg_;
};

class Init_MotorStatus_node_id
{
public:
  Init_MotorStatus_node_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MotorStatus_run_mode node_id(::interface::msg::MotorStatus::_node_id_type arg)
  {
    msg_.node_id = std::move(arg);
    return Init_MotorStatus_run_mode(msg_);
  }

private:
  ::interface::msg::MotorStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::MotorStatus>()
{
  return interface::msg::builder::Init_MotorStatus_node_id();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__MOTOR_STATUS__BUILDER_HPP_
