// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/VlmCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__VLM_COMMAND__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__VLM_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/vlm_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_VlmCommand_remark
{
public:
  explicit Init_VlmCommand_remark(::interface::msg::VlmCommand & msg)
  : msg_(msg)
  {}
  ::interface::msg::VlmCommand remark(::interface::msg::VlmCommand::_remark_type arg)
  {
    msg_.remark = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::VlmCommand msg_;
};

class Init_VlmCommand_target
{
public:
  explicit Init_VlmCommand_target(::interface::msg::VlmCommand & msg)
  : msg_(msg)
  {}
  Init_VlmCommand_remark target(::interface::msg::VlmCommand::_target_type arg)
  {
    msg_.target = std::move(arg);
    return Init_VlmCommand_remark(msg_);
  }

private:
  ::interface::msg::VlmCommand msg_;
};

class Init_VlmCommand_origin
{
public:
  explicit Init_VlmCommand_origin(::interface::msg::VlmCommand & msg)
  : msg_(msg)
  {}
  Init_VlmCommand_target origin(::interface::msg::VlmCommand::_origin_type arg)
  {
    msg_.origin = std::move(arg);
    return Init_VlmCommand_target(msg_);
  }

private:
  ::interface::msg::VlmCommand msg_;
};

class Init_VlmCommand_skill
{
public:
  explicit Init_VlmCommand_skill(::interface::msg::VlmCommand & msg)
  : msg_(msg)
  {}
  Init_VlmCommand_origin skill(::interface::msg::VlmCommand::_skill_type arg)
  {
    msg_.skill = std::move(arg);
    return Init_VlmCommand_origin(msg_);
  }

private:
  ::interface::msg::VlmCommand msg_;
};

class Init_VlmCommand_header
{
public:
  Init_VlmCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_VlmCommand_skill header(::interface::msg::VlmCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_VlmCommand_skill(msg_);
  }

private:
  ::interface::msg::VlmCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::VlmCommand>()
{
  return interface::msg::builder::Init_VlmCommand_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__VLM_COMMAND__BUILDER_HPP_
