// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/GraspPoses.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__GRASP_POSES__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__GRASP_POSES__STRUCT_HPP_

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
// Member 'grasps'
#include "interface/msg/detail/grasp_pose__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__GraspPoses __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__GraspPoses __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GraspPoses_
{
  using Type = GraspPoses_<ContainerAllocator>;

  explicit GraspPoses_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    (void)_init;
  }

  explicit GraspPoses_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _grasps_type =
    std::vector<interface::msg::GraspPose_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::GraspPose_<ContainerAllocator>>>;
  _grasps_type grasps;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__grasps(
    const std::vector<interface::msg::GraspPose_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::GraspPose_<ContainerAllocator>>> & _arg)
  {
    this->grasps = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::GraspPoses_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::GraspPoses_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::GraspPoses_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::GraspPoses_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::GraspPoses_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::GraspPoses_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::GraspPoses_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::GraspPoses_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::GraspPoses_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::GraspPoses_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__GraspPoses
    std::shared_ptr<interface::msg::GraspPoses_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__GraspPoses
    std::shared_ptr<interface::msg::GraspPoses_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GraspPoses_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->grasps != other.grasps) {
      return false;
    }
    return true;
  }
  bool operator!=(const GraspPoses_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GraspPoses_

// alias to use template instance with default allocator
using GraspPoses =
  interface::msg::GraspPoses_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__GRASP_POSES__STRUCT_HPP_
