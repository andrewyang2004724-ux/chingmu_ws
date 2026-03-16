// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/PersonInfos.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__PERSON_INFOS__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__PERSON_INFOS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/person_infos__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_PersonInfos_person_infos
{
public:
  explicit Init_PersonInfos_person_infos(::interface::msg::PersonInfos & msg)
  : msg_(msg)
  {}
  ::interface::msg::PersonInfos person_infos(::interface::msg::PersonInfos::_person_infos_type arg)
  {
    msg_.person_infos = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::PersonInfos msg_;
};

class Init_PersonInfos_person_num
{
public:
  explicit Init_PersonInfos_person_num(::interface::msg::PersonInfos & msg)
  : msg_(msg)
  {}
  Init_PersonInfos_person_infos person_num(::interface::msg::PersonInfos::_person_num_type arg)
  {
    msg_.person_num = std::move(arg);
    return Init_PersonInfos_person_infos(msg_);
  }

private:
  ::interface::msg::PersonInfos msg_;
};

class Init_PersonInfos_time_stamp
{
public:
  explicit Init_PersonInfos_time_stamp(::interface::msg::PersonInfos & msg)
  : msg_(msg)
  {}
  Init_PersonInfos_person_num time_stamp(::interface::msg::PersonInfos::_time_stamp_type arg)
  {
    msg_.time_stamp = std::move(arg);
    return Init_PersonInfos_person_num(msg_);
  }

private:
  ::interface::msg::PersonInfos msg_;
};

class Init_PersonInfos_header
{
public:
  Init_PersonInfos_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PersonInfos_time_stamp header(::interface::msg::PersonInfos::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_PersonInfos_time_stamp(msg_);
  }

private:
  ::interface::msg::PersonInfos msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::PersonInfos>()
{
  return interface::msg::builder::Init_PersonInfos_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__PERSON_INFOS__BUILDER_HPP_
