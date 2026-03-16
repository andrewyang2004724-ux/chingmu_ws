// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from tennis_interfaces:msg/Point3DStamped.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__STRUCT_HPP_
#define TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'point'
#include "geometry_msgs/msg/detail/point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__tennis_interfaces__msg__Point3DStamped __attribute__((deprecated))
#else
# define DEPRECATED__tennis_interfaces__msg__Point3DStamped __declspec(deprecated)
#endif

namespace tennis_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Point3DStamped_
{
  using Type = Point3DStamped_<ContainerAllocator>;

  explicit Point3DStamped_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : point(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->t = 0.0;
    }
  }

  explicit Point3DStamped_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : point(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->t = 0.0;
    }
  }

  // field types and members
  using _t_type =
    double;
  _t_type t;
  using _point_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _point_type point;

  // setters for named parameter idiom
  Type & set__t(
    const double & _arg)
  {
    this->t = _arg;
    return *this;
  }
  Type & set__point(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->point = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    tennis_interfaces::msg::Point3DStamped_<ContainerAllocator> *;
  using ConstRawPtr =
    const tennis_interfaces::msg::Point3DStamped_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<tennis_interfaces::msg::Point3DStamped_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<tennis_interfaces::msg::Point3DStamped_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<tennis_interfaces::msg::Point3DStamped_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__tennis_interfaces__msg__Point3DStamped
    std::shared_ptr<tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__tennis_interfaces__msg__Point3DStamped
    std::shared_ptr<tennis_interfaces::msg::Point3DStamped_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Point3DStamped_ & other) const
  {
    if (this->t != other.t) {
      return false;
    }
    if (this->point != other.point) {
      return false;
    }
    return true;
  }
  bool operator!=(const Point3DStamped_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Point3DStamped_

// alias to use template instance with default allocator
using Point3DStamped =
  tennis_interfaces::msg::Point3DStamped_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace tennis_interfaces

#endif  // TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__STRUCT_HPP_
