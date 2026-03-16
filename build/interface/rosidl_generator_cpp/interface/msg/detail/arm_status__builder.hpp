// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/ArmStatus.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ARM_STATUS__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__ARM_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/arm_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_ArmStatus_remark
{
public:
  explicit Init_ArmStatus_remark(::interface::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  ::interface::msg::ArmStatus remark(::interface::msg::ArmStatus::_remark_type arg)
  {
    msg_.remark = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::ArmStatus msg_;
};

class Init_ArmStatus_reachable
{
public:
  explicit Init_ArmStatus_reachable(::interface::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  Init_ArmStatus_remark reachable(::interface::msg::ArmStatus::_reachable_type arg)
  {
    msg_.reachable = std::move(arg);
    return Init_ArmStatus_remark(msg_);
  }

private:
  ::interface::msg::ArmStatus msg_;
};

class Init_ArmStatus_complete
{
public:
  explicit Init_ArmStatus_complete(::interface::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  Init_ArmStatus_reachable complete(::interface::msg::ArmStatus::_complete_type arg)
  {
    msg_.complete = std::move(arg);
    return Init_ArmStatus_reachable(msg_);
  }

private:
  ::interface::msg::ArmStatus msg_;
};

class Init_ArmStatus_status
{
public:
  explicit Init_ArmStatus_status(::interface::msg::ArmStatus & msg)
  : msg_(msg)
  {}
  Init_ArmStatus_complete status(::interface::msg::ArmStatus::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_ArmStatus_complete(msg_);
  }

private:
  ::interface::msg::ArmStatus msg_;
};

class Init_ArmStatus_header
{
public:
  Init_ArmStatus_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ArmStatus_status header(::interface::msg::ArmStatus::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_ArmStatus_status(msg_);
  }

private:
  ::interface::msg::ArmStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::ArmStatus>()
{
  return interface::msg::builder::Init_ArmStatus_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__ARM_STATUS__BUILDER_HPP_
