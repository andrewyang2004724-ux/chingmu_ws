// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/DexterousHandPose.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__DEXTEROUS_HAND_POSE__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__DEXTEROUS_HAND_POSE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/dexterous_hand_pose__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_DexterousHandPose_middleroll
{
public:
  explicit Init_DexterousHandPose_middleroll(::interface::msg::DexterousHandPose & msg)
  : msg_(msg)
  {}
  ::interface::msg::DexterousHandPose middleroll(::interface::msg::DexterousHandPose::_middleroll_type arg)
  {
    msg_.middleroll = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::DexterousHandPose msg_;
};

class Init_DexterousHandPose_indexroll
{
public:
  explicit Init_DexterousHandPose_indexroll(::interface::msg::DexterousHandPose & msg)
  : msg_(msg)
  {}
  Init_DexterousHandPose_middleroll indexroll(::interface::msg::DexterousHandPose::_indexroll_type arg)
  {
    msg_.indexroll = std::move(arg);
    return Init_DexterousHandPose_middleroll(msg_);
  }

private:
  ::interface::msg::DexterousHandPose msg_;
};

class Init_DexterousHandPose_thumbroll
{
public:
  explicit Init_DexterousHandPose_thumbroll(::interface::msg::DexterousHandPose & msg)
  : msg_(msg)
  {}
  Init_DexterousHandPose_indexroll thumbroll(::interface::msg::DexterousHandPose::_thumbroll_type arg)
  {
    msg_.thumbroll = std::move(arg);
    return Init_DexterousHandPose_indexroll(msg_);
  }

private:
  ::interface::msg::DexterousHandPose msg_;
};

class Init_DexterousHandPose_trifinger
{
public:
  explicit Init_DexterousHandPose_trifinger(::interface::msg::DexterousHandPose & msg)
  : msg_(msg)
  {}
  Init_DexterousHandPose_thumbroll trifinger(::interface::msg::DexterousHandPose::_trifinger_type arg)
  {
    msg_.trifinger = std::move(arg);
    return Init_DexterousHandPose_thumbroll(msg_);
  }

private:
  ::interface::msg::DexterousHandPose msg_;
};

class Init_DexterousHandPose_indexyaw
{
public:
  explicit Init_DexterousHandPose_indexyaw(::interface::msg::DexterousHandPose & msg)
  : msg_(msg)
  {}
  Init_DexterousHandPose_trifinger indexyaw(::interface::msg::DexterousHandPose::_indexyaw_type arg)
  {
    msg_.indexyaw = std::move(arg);
    return Init_DexterousHandPose_trifinger(msg_);
  }

private:
  ::interface::msg::DexterousHandPose msg_;
};

class Init_DexterousHandPose_thumbpitch
{
public:
  explicit Init_DexterousHandPose_thumbpitch(::interface::msg::DexterousHandPose & msg)
  : msg_(msg)
  {}
  Init_DexterousHandPose_indexyaw thumbpitch(::interface::msg::DexterousHandPose::_thumbpitch_type arg)
  {
    msg_.thumbpitch = std::move(arg);
    return Init_DexterousHandPose_indexyaw(msg_);
  }

private:
  ::interface::msg::DexterousHandPose msg_;
};

class Init_DexterousHandPose_thumbyaw
{
public:
  explicit Init_DexterousHandPose_thumbyaw(::interface::msg::DexterousHandPose & msg)
  : msg_(msg)
  {}
  Init_DexterousHandPose_thumbpitch thumbyaw(::interface::msg::DexterousHandPose::_thumbyaw_type arg)
  {
    msg_.thumbyaw = std::move(arg);
    return Init_DexterousHandPose_thumbpitch(msg_);
  }

private:
  ::interface::msg::DexterousHandPose msg_;
};

class Init_DexterousHandPose_little
{
public:
  explicit Init_DexterousHandPose_little(::interface::msg::DexterousHandPose & msg)
  : msg_(msg)
  {}
  Init_DexterousHandPose_thumbyaw little(::interface::msg::DexterousHandPose::_little_type arg)
  {
    msg_.little = std::move(arg);
    return Init_DexterousHandPose_thumbyaw(msg_);
  }

private:
  ::interface::msg::DexterousHandPose msg_;
};

class Init_DexterousHandPose_ring
{
public:
  explicit Init_DexterousHandPose_ring(::interface::msg::DexterousHandPose & msg)
  : msg_(msg)
  {}
  Init_DexterousHandPose_little ring(::interface::msg::DexterousHandPose::_ring_type arg)
  {
    msg_.ring = std::move(arg);
    return Init_DexterousHandPose_little(msg_);
  }

private:
  ::interface::msg::DexterousHandPose msg_;
};

class Init_DexterousHandPose_middle
{
public:
  explicit Init_DexterousHandPose_middle(::interface::msg::DexterousHandPose & msg)
  : msg_(msg)
  {}
  Init_DexterousHandPose_ring middle(::interface::msg::DexterousHandPose::_middle_type arg)
  {
    msg_.middle = std::move(arg);
    return Init_DexterousHandPose_ring(msg_);
  }

private:
  ::interface::msg::DexterousHandPose msg_;
};

class Init_DexterousHandPose_index
{
public:
  explicit Init_DexterousHandPose_index(::interface::msg::DexterousHandPose & msg)
  : msg_(msg)
  {}
  Init_DexterousHandPose_middle index(::interface::msg::DexterousHandPose::_index_type arg)
  {
    msg_.index = std::move(arg);
    return Init_DexterousHandPose_middle(msg_);
  }

private:
  ::interface::msg::DexterousHandPose msg_;
};

class Init_DexterousHandPose_thumb
{
public:
  explicit Init_DexterousHandPose_thumb(::interface::msg::DexterousHandPose & msg)
  : msg_(msg)
  {}
  Init_DexterousHandPose_index thumb(::interface::msg::DexterousHandPose::_thumb_type arg)
  {
    msg_.thumb = std::move(arg);
    return Init_DexterousHandPose_index(msg_);
  }

private:
  ::interface::msg::DexterousHandPose msg_;
};

class Init_DexterousHandPose_header
{
public:
  Init_DexterousHandPose_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_DexterousHandPose_thumb header(::interface::msg::DexterousHandPose::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_DexterousHandPose_thumb(msg_);
  }

private:
  ::interface::msg::DexterousHandPose msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::DexterousHandPose>()
{
  return interface::msg::builder::Init_DexterousHandPose_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__DEXTEROUS_HAND_POSE__BUILDER_HPP_
