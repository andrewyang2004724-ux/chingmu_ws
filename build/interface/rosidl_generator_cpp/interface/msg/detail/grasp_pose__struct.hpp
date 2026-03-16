// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/GraspPose.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GRASP_POSE__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__GRASP_POSE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'center'
#include "geometry_msgs/msg/detail/point__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__GraspPose __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__GraspPose __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GraspPose_
{
  using Type = GraspPose_<ContainerAllocator>;

  explicit GraspPose_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : center(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<double, 9>::iterator, double>(this->rotation.begin(), this->rotation.end(), 0.0);
      this->width = 0.0;
      this->depth = 0.0;
      this->score = 0.0;
    }
  }

  explicit GraspPose_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : center(_alloc, _init),
    rotation(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<double, 9>::iterator, double>(this->rotation.begin(), this->rotation.end(), 0.0);
      this->width = 0.0;
      this->depth = 0.0;
      this->score = 0.0;
    }
  }

  // field types and members
  using _center_type =
    geometry_msgs::msg::Point_<ContainerAllocator>;
  _center_type center;
  using _rotation_type =
    std::array<double, 9>;
  _rotation_type rotation;
  using _width_type =
    double;
  _width_type width;
  using _depth_type =
    double;
  _depth_type depth;
  using _score_type =
    double;
  _score_type score;

  // setters for named parameter idiom
  Type & set__center(
    const geometry_msgs::msg::Point_<ContainerAllocator> & _arg)
  {
    this->center = _arg;
    return *this;
  }
  Type & set__rotation(
    const std::array<double, 9> & _arg)
  {
    this->rotation = _arg;
    return *this;
  }
  Type & set__width(
    const double & _arg)
  {
    this->width = _arg;
    return *this;
  }
  Type & set__depth(
    const double & _arg)
  {
    this->depth = _arg;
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
    interface::msg::GraspPose_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::GraspPose_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::GraspPose_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::GraspPose_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::GraspPose_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::GraspPose_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::GraspPose_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::GraspPose_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::GraspPose_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::GraspPose_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__GraspPose
    std::shared_ptr<interface::msg::GraspPose_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__GraspPose
    std::shared_ptr<interface::msg::GraspPose_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GraspPose_ & other) const
  {
    if (this->center != other.center) {
      return false;
    }
    if (this->rotation != other.rotation) {
      return false;
    }
    if (this->width != other.width) {
      return false;
    }
    if (this->depth != other.depth) {
      return false;
    }
    if (this->score != other.score) {
      return false;
    }
    return true;
  }
  bool operator!=(const GraspPose_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GraspPose_

// alias to use template instance with default allocator
using GraspPose =
  interface::msg::GraspPose_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__GRASP_POSE__STRUCT_HPP_
