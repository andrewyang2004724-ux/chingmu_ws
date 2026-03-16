// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/TaskResponseMan.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_RESPONSE_MAN__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__TASK_RESPONSE_MAN__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/task_response_man__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_TaskResponseMan_target_place
{
public:
  explicit Init_TaskResponseMan_target_place(::interface::msg::TaskResponseMan & msg)
  : msg_(msg)
  {}
  ::interface::msg::TaskResponseMan target_place(::interface::msg::TaskResponseMan::_target_place_type arg)
  {
    msg_.target_place = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::TaskResponseMan msg_;
};

class Init_TaskResponseMan_target_object
{
public:
  explicit Init_TaskResponseMan_target_object(::interface::msg::TaskResponseMan & msg)
  : msg_(msg)
  {}
  Init_TaskResponseMan_target_place target_object(::interface::msg::TaskResponseMan::_target_object_type arg)
  {
    msg_.target_object = std::move(arg);
    return Init_TaskResponseMan_target_place(msg_);
  }

private:
  ::interface::msg::TaskResponseMan msg_;
};

class Init_TaskResponseMan_target_pose
{
public:
  explicit Init_TaskResponseMan_target_pose(::interface::msg::TaskResponseMan & msg)
  : msg_(msg)
  {}
  Init_TaskResponseMan_target_object target_pose(::interface::msg::TaskResponseMan::_target_pose_type arg)
  {
    msg_.target_pose = std::move(arg);
    return Init_TaskResponseMan_target_object(msg_);
  }

private:
  ::interface::msg::TaskResponseMan msg_;
};

class Init_TaskResponseMan_error_desc
{
public:
  explicit Init_TaskResponseMan_error_desc(::interface::msg::TaskResponseMan & msg)
  : msg_(msg)
  {}
  Init_TaskResponseMan_target_pose error_desc(::interface::msg::TaskResponseMan::_error_desc_type arg)
  {
    msg_.error_desc = std::move(arg);
    return Init_TaskResponseMan_target_pose(msg_);
  }

private:
  ::interface::msg::TaskResponseMan msg_;
};

class Init_TaskResponseMan_error
{
public:
  explicit Init_TaskResponseMan_error(::interface::msg::TaskResponseMan & msg)
  : msg_(msg)
  {}
  Init_TaskResponseMan_error_desc error(::interface::msg::TaskResponseMan::_error_type arg)
  {
    msg_.error = std::move(arg);
    return Init_TaskResponseMan_error_desc(msg_);
  }

private:
  ::interface::msg::TaskResponseMan msg_;
};

class Init_TaskResponseMan_control_result
{
public:
  explicit Init_TaskResponseMan_control_result(::interface::msg::TaskResponseMan & msg)
  : msg_(msg)
  {}
  Init_TaskResponseMan_error control_result(::interface::msg::TaskResponseMan::_control_result_type arg)
  {
    msg_.control_result = std::move(arg);
    return Init_TaskResponseMan_error(msg_);
  }

private:
  ::interface::msg::TaskResponseMan msg_;
};

class Init_TaskResponseMan_control_seq
{
public:
  explicit Init_TaskResponseMan_control_seq(::interface::msg::TaskResponseMan & msg)
  : msg_(msg)
  {}
  Init_TaskResponseMan_control_result control_seq(::interface::msg::TaskResponseMan::_control_seq_type arg)
  {
    msg_.control_seq = std::move(arg);
    return Init_TaskResponseMan_control_result(msg_);
  }

private:
  ::interface::msg::TaskResponseMan msg_;
};

class Init_TaskResponseMan_header
{
public:
  Init_TaskResponseMan_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TaskResponseMan_control_seq header(::interface::msg::TaskResponseMan::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_TaskResponseMan_control_seq(msg_);
  }

private:
  ::interface::msg::TaskResponseMan msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::TaskResponseMan>()
{
  return interface::msg::builder::Init_TaskResponseMan_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__TASK_RESPONSE_MAN__BUILDER_HPP_
