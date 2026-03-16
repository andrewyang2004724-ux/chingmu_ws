// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/TaskIntentionResponse.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_INTENTION_RESPONSE__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__TASK_INTENTION_RESPONSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/task_intention_response__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_TaskIntentionResponse_error
{
public:
  explicit Init_TaskIntentionResponse_error(::interface::msg::TaskIntentionResponse & msg)
  : msg_(msg)
  {}
  ::interface::msg::TaskIntentionResponse error(::interface::msg::TaskIntentionResponse::_error_type arg)
  {
    msg_.error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::TaskIntentionResponse msg_;
};

class Init_TaskIntentionResponse_control_result
{
public:
  explicit Init_TaskIntentionResponse_control_result(::interface::msg::TaskIntentionResponse & msg)
  : msg_(msg)
  {}
  Init_TaskIntentionResponse_error control_result(::interface::msg::TaskIntentionResponse::_control_result_type arg)
  {
    msg_.control_result = std::move(arg);
    return Init_TaskIntentionResponse_error(msg_);
  }

private:
  ::interface::msg::TaskIntentionResponse msg_;
};

class Init_TaskIntentionResponse_control_seq
{
public:
  explicit Init_TaskIntentionResponse_control_seq(::interface::msg::TaskIntentionResponse & msg)
  : msg_(msg)
  {}
  Init_TaskIntentionResponse_control_result control_seq(::interface::msg::TaskIntentionResponse::_control_seq_type arg)
  {
    msg_.control_seq = std::move(arg);
    return Init_TaskIntentionResponse_control_result(msg_);
  }

private:
  ::interface::msg::TaskIntentionResponse msg_;
};

class Init_TaskIntentionResponse_header
{
public:
  Init_TaskIntentionResponse_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TaskIntentionResponse_control_seq header(::interface::msg::TaskIntentionResponse::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TaskIntentionResponse_control_seq(msg_);
  }

private:
  ::interface::msg::TaskIntentionResponse msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::TaskIntentionResponse>()
{
  return interface::msg::builder::Init_TaskIntentionResponse_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__TASK_INTENTION_RESPONSE__BUILDER_HPP_
