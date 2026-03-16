// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from tennis_interfaces:msg/BallReceivePoint.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__STRUCT_HPP_
#define TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'point'
#include "tennis_interfaces/msg/detail/point3_d_stamped__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__tennis_interfaces__msg__BallReceivePoint __attribute__((deprecated))
#else
# define DEPRECATED__tennis_interfaces__msg__BallReceivePoint __declspec(deprecated)
#endif

namespace tennis_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BallReceivePoint_
{
  using Type = BallReceivePoint_<ContainerAllocator>;

  explicit BallReceivePoint_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : point(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->score = 0.0;
    }
  }

  explicit BallReceivePoint_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : point(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->score = 0.0;
    }
  }

  // field types and members
  using _point_type =
    tennis_interfaces::msg::Point3DStamped_<ContainerAllocator>;
  _point_type point;
  using _score_type =
    double;
  _score_type score;

  // setters for named parameter idiom
  Type & set__point(
    const tennis_interfaces::msg::Point3DStamped_<ContainerAllocator> & _arg)
  {
    this->point = _arg;
    return *this;
  }
  Type & set__score(
    const double & _arg)
  {
    this->score = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator> *;
  using ConstRawPtr =
    const tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__tennis_interfaces__msg__BallReceivePoint
    std::shared_ptr<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__tennis_interfaces__msg__BallReceivePoint
    std::shared_ptr<tennis_interfaces::msg::BallReceivePoint_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BallReceivePoint_ & other) const
  {
    if (this->point != other.point) {
      return false;
    }
    if (this->score != other.score) {
      return false;
    }
    return true;
  }
  bool operator!=(const BallReceivePoint_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct BallReceivePoint_

// alias to use template instance with default allocator
using BallReceivePoint =
  tennis_interfaces::msg::BallReceivePoint_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace tennis_interfaces

#endif  // TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__STRUCT_HPP_
