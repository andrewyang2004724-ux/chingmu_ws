// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/TaskRequestMan.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_REQUEST_MAN__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__TASK_REQUEST_MAN__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/task_request_man__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_TaskRequestMan_target_place
{
public:
  explicit Init_TaskRequestMan_target_place(::interface::msg::TaskRequestMan & msg)
  : msg_(msg)
  {}
  ::interface::msg::TaskRequestMan target_place(::interface::msg::TaskRequestMan::_target_place_type arg)
  {
    msg_.target_place = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::TaskRequestMan msg_;
};

class Init_TaskRequestMan_target_object
{
public:
  explicit Init_TaskRequestMan_target_object(::interface::msg::TaskRequestMan & msg)
  : msg_(msg)
  {}
  Init_TaskRequestMan_target_place target_object(::interface::msg::TaskRequestMan::_target_object_type arg)
  {
    msg_.target_object = std::move(arg);
    return Init_TaskRequestMan_target_place(msg_);
  }

private:
  ::interface::msg::TaskRequestMan msg_;
};

class Init_TaskRequestMan_target_pose
{
public:
  explicit Init_TaskRequestMan_target_pose(::interface::msg::TaskRequestMan & msg)
  : msg_(msg)
  {}
  Init_TaskRequestMan_target_object target_pose(::interface::msg::TaskRequestMan::_target_pose_type arg)
  {
    msg_.target_pose = std::move(arg);
    return Init_TaskRequestMan_target_object(msg_);
  }

private:
  ::interface::msg::TaskRequestMan msg_;
};

class Init_TaskRequestMan_control_name
{
public:
  explicit Init_TaskRequestMan_control_name(::interface::msg::TaskRequestMan & msg)
  : msg_(msg)
  {}
  Init_TaskRequestMan_target_pose control_name(::interface::msg::TaskRequestMan::_control_name_type arg)
  {
    msg_.control_name = std::move(arg);
    return Init_TaskRequestMan_target_pose(msg_);
  }

private:
  ::interface::msg::TaskRequestMan msg_;
};

class Init_TaskRequestMan_control_enable
{
public:
  explicit Init_TaskRequestMan_control_enable(::interface::msg::TaskRequestMan & msg)
  : msg_(msg)
  {}
  Init_TaskRequestMan_control_name control_enable(::interface::msg::TaskRequestMan::_control_enable_type arg)
  {
    msg_.control_enable = std::move(arg);
    return Init_TaskRequestMan_control_name(msg_);
  }

private:
  ::interface::msg::TaskRequestMan msg_;
};

class Init_TaskRequestMan_control_seq
{
public:
  explicit Init_TaskRequestMan_control_seq(::interface::msg::TaskRequestMan & msg)
  : msg_(msg)
  {}
  Init_TaskRequestMan_control_enable control_seq(::interface::msg::TaskRequestMan::_control_seq_type arg)
  {
    msg_.control_seq = std::move(arg);
    return Init_TaskRequestMan_control_enable(msg_);
  }

private:
  ::interface::msg::TaskRequestMan msg_;
};

class Init_TaskRequestMan_header
{
public:
  Init_TaskRequestMan_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TaskRequestMan_control_seq header(::interface::msg::TaskRequestMan::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TaskRequestMan_control_seq(msg_);
  }

private:
  ::interface::msg::TaskRequestMan msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::TaskRequestMan>()
{
  return interface::msg::builder::Init_TaskRequestMan_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__TASK_REQUEST_MAN__BUILDER_HPP_
