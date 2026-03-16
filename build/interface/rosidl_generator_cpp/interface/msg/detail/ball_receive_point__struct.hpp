// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/BallReceivePoint.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__BALL_RECEIVE_POINT__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__BALL_RECEIVE_POINT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'pose'
#include "geometry_msgs/msg/detail/pose__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__BallReceivePoint __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__BallReceivePoint __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct BallReceivePoint_
{
  using Type = BallReceivePoint_<ContainerAllocator>;

  explicit BallReceivePoint_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    pose(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      std::fill<typename std::array<double, 4>::iterator, double>(this->covariance.begin(), this->covariance.end(), 0.0);
      this->time_to_receive = 0.0;
      this->pose_valid = false;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      std::fill<typename std::array<double, 4>::iterator, double>(this->covariance.begin(), this->covariance.end(), 0.0);
      this->time_to_receive = 0.0;
      this->pose_valid = false;
    }
  }

  explicit BallReceivePoint_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    pose(_alloc, _init),
    covariance(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::DEFAULTS_ONLY == _init)
    {
      std::fill<typename std::array<double, 4>::iterator, double>(this->covariance.begin(), this->covariance.end(), 0.0);
      this->time_to_receive = 0.0;
      this->pose_valid = false;
    } else if (rosidl_runtime_cpp::MessageInitialization::ZERO == _init) {
      std::fill<typename std::array<double, 4>::iterator, double>(this->covariance.begin(), this->covariance.end(), 0.0);
      this->time_to_receive = 0.0;
      this->pose_valid = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _pose_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _pose_type pose;
  using _covariance_type =
    std::array<double, 4>;
  _covariance_type covariance;
  using _time_to_receive_type =
    double;
  _time_to_receive_type time_to_receive;
  using _pose_valid_type =
    bool;
  _pose_valid_type pose_valid;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__pose(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->pose = _arg;
    return *this;
  }
  Type & set__covariance(
    const std::array<double, 4> & _arg)
  {
    this->covariance = _arg;
    return *this;
  }
  Type & set__time_to_receive(
    const double & _arg)
  {
    this->time_to_receive = _arg;
    return *this;
  }
  Type & set__pose_valid(
    const bool & _arg)
  {
    this->pose_valid = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::BallReceivePoint_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::BallReceivePoint_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::BallReceivePoint_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::BallReceivePoint_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::BallReceivePoint_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::BallReceivePoint_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::BallReceivePoint_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::BallReceivePoint_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::BallReceivePoint_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::BallReceivePoint_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__BallReceivePoint
    std::shared_ptr<interface::msg::BallReceivePoint_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__BallReceivePoint
    std::shared_ptr<interface::msg::BallReceivePoint_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const BallReceivePoint_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->pose != other.pose) {
      return false;
    }
    if (this->covariance != other.covariance) {
      return false;
    }
    if (this->time_to_receive != other.time_to_receive) {
      return false;
    }
    if (this->pose_valid != other.pose_valid) {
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
  interface::msg::BallReceivePoint_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__BALL_RECEIVE_POINT__STRUCT_HPP_
