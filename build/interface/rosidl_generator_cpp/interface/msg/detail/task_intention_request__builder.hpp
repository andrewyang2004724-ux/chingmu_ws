// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/TaskIntentionRequest.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_INTENTION_REQUEST__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__TASK_INTENTION_REQUEST__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/task_intention_request__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_TaskIntentionRequest_target_object
{
public:
  explicit Init_TaskIntentionRequest_target_object(::interface::msg::TaskIntentionRequest & msg)
  : msg_(msg)
  {}
  ::interface::msg::TaskIntentionRequest target_object(::interface::msg::TaskIntentionRequest::_target_object_type arg)
  {
    msg_.target_object = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::TaskIntentionRequest msg_;
};

class Init_TaskIntentionRequest_target_place
{
public:
  explicit Init_TaskIntentionRequest_target_place(::interface::msg::TaskIntentionRequest & msg)
  : msg_(msg)
  {}
  Init_TaskIntentionRequest_target_object target_place(::interface::msg::TaskIntentionRequest::_target_place_type arg)
  {
    msg_.target_place = std::move(arg);
    return Init_TaskIntentionRequest_target_object(msg_);
  }

private:
  ::interface::msg::TaskIntentionRequest msg_;
};

class Init_TaskIntentionRequest_control_enable
{
public:
  explicit Init_TaskIntentionRequest_control_enable(::interface::msg::TaskIntentionRequest & msg)
  : msg_(msg)
  {}
  Init_TaskIntentionRequest_target_place control_enable(::interface::msg::TaskIntentionRequest::_control_enable_type arg)
  {
    msg_.control_enable = std::move(arg);
    return Init_TaskIntentionRequest_target_place(msg_);
  }

private:
  ::interface::msg::TaskIntentionRequest msg_;
};

class Init_TaskIntentionRequest_control_id
{
public:
  explicit Init_TaskIntentionRequest_control_id(::interface::msg::TaskIntentionRequest & msg)
  : msg_(msg)
  {}
  Init_TaskIntentionRequest_control_enable control_id(::interface::msg::TaskIntentionRequest::_control_id_type arg)
  {
    msg_.control_id = std::move(arg);
    return Init_TaskIntentionRequest_control_enable(msg_);
  }

private:
  ::interface::msg::TaskIntentionRequest msg_;
};

class Init_TaskIntentionRequest_control_seq
{
public:
  explicit Init_TaskIntentionRequest_control_seq(::interface::msg::TaskIntentionRequest & msg)
  : msg_(msg)
  {}
  Init_TaskIntentionRequest_control_id control_seq(::interface::msg::TaskIntentionRequest::_control_seq_type arg)
  {
    msg_.control_seq = std::move(arg);
    return Init_TaskIntentionRequest_control_id(msg_);
  }

private:
  ::interface::msg::TaskIntentionRequest msg_;
};

class Init_TaskIntentionRequest_header
{
public:
  Init_TaskIntentionRequest_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TaskIntentionRequest_control_seq header(::interface::msg::TaskIntentionRequest::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TaskIntentionRequest_control_seq(msg_);
  }

private:
  ::interface::msg::TaskIntentionRequest msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::TaskIntentionRequest>()
{
  return interface::msg::builder::Init_TaskIntentionRequest_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__TASK_INTENTION_REQUEST__BUILDER_HPP_
