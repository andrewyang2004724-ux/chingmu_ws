// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/Point3DStamped.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__POINT3_D_STAMPED__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__POINT3_D_STAMPED__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/point3_d_stamped__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_Point3DStamped_t
{
public:
  explicit Init_Point3DStamped_t(::interface::msg::Point3DStamped & msg)
  : msg_(msg)
  {}
  ::interface::msg::Point3DStamped t(::interface::msg::Point3DStamped::_t_type arg)
  {
    msg_.t = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::Point3DStamped msg_;
};

class Init_Point3DStamped_z
{
public:
  explicit Init_Point3DStamped_z(::interface::msg::Point3DStamped & msg)
  : msg_(msg)
  {}
  Init_Point3DStamped_t z(::interface::msg::Point3DStamped::_z_type arg)
  {
    msg_.z = std::move(arg);
    return Init_Point3DStamped_t(msg_);
  }

private:
  ::interface::msg::Point3DStamped msg_;
};

class Init_Point3DStamped_y
{
public:
  explicit Init_Point3DStamped_y(::interface::msg::Point3DStamped & msg)
  : msg_(msg)
  {}
  Init_Point3DStamped_z y(::interface::msg::Point3DStamped::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_Point3DStamped_z(msg_);
  }

private:
  ::interface::msg::Point3DStamped msg_;
};

class Init_Point3DStamped_x
{
public:
  Init_Point3DStamped_x()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Point3DStamped_y x(::interface::msg::Point3DStamped::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_Point3DStamped_y(msg_);
  }

private:
  ::interface::msg::Point3DStamped msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::Point3DStamped>()
{
  return interface::msg::builder::Init_Point3DStamped_x();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__POINT3_D_STAMPED__BUILDER_HPP_
