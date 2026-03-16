// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/TaskResponseNav.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_RESPONSE_NAV__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__TASK_RESPONSE_NAV__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/task_response_nav__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_TaskResponseNav_target_path
{
public:
  explicit Init_TaskResponseNav_target_path(::interface::msg::TaskResponseNav & msg)
  : msg_(msg)
  {}
  ::interface::msg::TaskResponseNav target_path(::interface::msg::TaskResponseNav::_target_path_type arg)
  {
    msg_.target_path = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::TaskResponseNav msg_;
};

class Init_TaskResponseNav_error_desc
{
public:
  explicit Init_TaskResponseNav_error_desc(::interface::msg::TaskResponseNav & msg)
  : msg_(msg)
  {}
  Init_TaskResponseNav_target_path error_desc(::interface::msg::TaskResponseNav::_error_desc_type arg)
  {
    msg_.error_desc = std::move(arg);
    return Init_TaskResponseNav_target_path(msg_);
  }

private:
  ::interface::msg::TaskResponseNav msg_;
};

class Init_TaskResponseNav_error
{
public:
  explicit Init_TaskResponseNav_error(::interface::msg::TaskResponseNav & msg)
  : msg_(msg)
  {}
  Init_TaskResponseNav_error_desc error(::interface::msg::TaskResponseNav::_error_type arg)
  {
    msg_.error = std::move(arg);
    return Init_TaskResponseNav_error_desc(msg_);
  }

private:
  ::interface::msg::TaskResponseNav msg_;
};

class Init_TaskResponseNav_control_result
{
public:
  explicit Init_TaskResponseNav_control_result(::interface::msg::TaskResponseNav & msg)
  : msg_(msg)
  {}
  Init_TaskResponseNav_error control_result(::interface::msg::TaskResponseNav::_control_result_type arg)
  {
    msg_.control_result = std::move(arg);
    return Init_TaskResponseNav_error(msg_);
  }

private:
  ::interface::msg::TaskResponseNav msg_;
};

class Init_TaskResponseNav_control_seq
{
public:
  explicit Init_TaskResponseNav_control_seq(::interface::msg::TaskResponseNav & msg)
  : msg_(msg)
  {}
  Init_TaskResponseNav_control_result control_seq(::interface::msg::TaskResponseNav::_control_seq_type arg)
  {
    msg_.control_seq = std::move(arg);
    return Init_TaskResponseNav_control_result(msg_);
  }

private:
  ::interface::msg::TaskResponseNav msg_;
};

class Init_TaskResponseNav_header
{
public:
  Init_TaskResponseNav_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TaskResponseNav_control_seq header(::interface::msg::TaskResponseNav::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TaskResponseNav_control_seq(msg_);
  }

private:
  ::interface::msg::TaskResponseNav msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::TaskResponseNav>()
{
  return interface::msg::builder::Init_TaskResponseNav_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__TASK_RESPONSE_NAV__BUILDER_HPP_
