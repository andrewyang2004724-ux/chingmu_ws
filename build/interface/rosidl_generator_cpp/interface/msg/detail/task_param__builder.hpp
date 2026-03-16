// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/TaskParam.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_PARAM__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__TASK_PARAM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/task_param__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_TaskParam_value
{
public:
  explicit Init_TaskParam_value(::interface::msg::TaskParam & msg)
  : msg_(msg)
  {}
  ::interface::msg::TaskParam value(::interface::msg::TaskParam::_value_type arg)
  {
    msg_.value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::TaskParam msg_;
};

class Init_TaskParam_type
{
public:
  explicit Init_TaskParam_type(::interface::msg::TaskParam & msg)
  : msg_(msg)
  {}
  Init_TaskParam_value type(::interface::msg::TaskParam::_type_type arg)
  {
    msg_.type = std::move(arg);
    return Init_TaskParam_value(msg_);
  }

private:
  ::interface::msg::TaskParam msg_;
};

class Init_TaskParam_name
{
public:
  Init_TaskParam_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TaskParam_type name(::interface::msg::TaskParam::_name_type arg)
  {
    msg_.name = std::move(arg);
    return Init_TaskParam_type(msg_);
  }

private:
  ::interface::msg::TaskParam msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::TaskParam>()
{
  return interface::msg::builder::Init_TaskParam_name();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__TASK_PARAM__BUILDER_HPP_
