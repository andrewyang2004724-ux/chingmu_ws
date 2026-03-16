// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/ActuatorCmdType.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ACTUATOR_CMD_TYPE__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__ACTUATOR_CMD_TYPE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/actuator_cmd_type__struct.hpp"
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
auto build<::interface::msg::ActuatorCmdType>()
{
  return ::interface::msg::ActuatorCmdType(rosidl_runtime_cpp::MessageInitialization::ZERO);
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__ACTUATOR_CMD_TYPE__BUILDER_HPP_
