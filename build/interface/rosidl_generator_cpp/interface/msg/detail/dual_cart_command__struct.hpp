// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/DualCartCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__DUAL_CART_COMMAND__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__DUAL_CART_COMMAND__STRUCT_HPP_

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
# define DEPRECATED__interface__msg__DualCartCommand __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__DualCartCommand __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct DualCartCommand_
{
  using Type = DualCartCommand_<ContainerAllocator>;

  explicit DualCartCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->duration = 0.0;
      this->timestep = 0.0;
    }
  }

  explicit DualCartCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->duration = 0.0;
      this->timestep = 0.0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _pose_type =
    std::vector<geometry_msgs::msg::Pose_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::Pose_<ContainerAllocator>>>;
  _pose_type pose;
  using _duration_type =
    double;
  _duration_type duration;
  using _timestep_type =
    double;
  _timestep_type timestep;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__pose(
    const std::vector<geometry_msgs::msg::Pose_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<geometry_msgs::msg::Pose_<ContainerAllocator>>> & _arg)
  {
    this->pose = _arg;
    return *this;
  }
  Type & set__duration(
    const double & _arg)
  {
    this->duration = _arg;
    return *this;
  }
  Type & set__timestep(
    const double & _arg)
  {
    this->timestep = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::DualCartCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::DualCartCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::DualCartCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::DualCartCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::DualCartCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::DualCartCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::DualCartCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::DualCartCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::DualCartCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::DualCartCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__DualCartCommand
    std::shared_ptr<interface::msg::DualCartCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__DualCartCommand
    std::shared_ptr<interface::msg::DualCartCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const DualCartCommand_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->pose != other.pose) {
      return false;
    }
    if (this->duration != other.duration) {
      return false;
    }
    if (this->timestep != other.timestep) {
      return false;
    }
    return true;
  }
  bool operator!=(const DualCartCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct DualCartCommand_

// alias to use template instance with default allocator
using DualCartCommand =
  interface::msg::DualCartCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__DUAL_CART_COMMAND__STRUCT_HPP_
