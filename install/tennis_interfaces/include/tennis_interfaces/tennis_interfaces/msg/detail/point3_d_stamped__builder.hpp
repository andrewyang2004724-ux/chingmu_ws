// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from tennis_interfaces:msg/Point3DStamped.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__BUILDER_HPP_
#define TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "tennis_interfaces/msg/detail/point3_d_stamped__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace tennis_interfaces
{

namespace msg
{

namespace builder
{

class Init_Point3DStamped_point
{
public:
  explicit Init_Point3DStamped_point(::tennis_interfaces::msg::Point3DStamped & msg)
  : msg_(msg)
  {}
  ::tennis_interfaces::msg::Point3DStamped point(::tennis_interfaces::msg::Point3DStamped::_point_type arg)
  {
    msg_.point = std::move(arg);
    return std::move(msg_);
  }

private:
  ::tennis_interfaces::msg::Point3DStamped msg_;
};

class Init_Point3DStamped_t
{
public:
  Init_Point3DStamped_t()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Point3DStamped_point t(::tennis_interfaces::msg::Point3DStamped::_t_type arg)
  {
    msg_.t = std::move(arg);
    return Init_Point3DStamped_point(msg_);
  }

private:
  ::tennis_interfaces::msg::Point3DStamped msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::tennis_interfaces::msg::Point3DStamped>()
{
  return tennis_interfaces::msg::builder::Init_Point3DStamped_t();
}

}  // namespace tennis_interfaces

#endif  // TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__BUILDER_HPP_
