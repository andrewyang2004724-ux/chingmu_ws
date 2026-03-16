// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/TaskDefine.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_DEFINE__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__TASK_DEFINE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/task_define__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{


}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::TaskDefine>()
{
  return ::interface::msg::TaskDefine(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__TASK_DEFINE__BUILDER_HPP_
