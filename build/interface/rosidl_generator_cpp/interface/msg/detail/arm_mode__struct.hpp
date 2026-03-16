// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/ArmMode.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ARM_MODE__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__ARM_MODE__STRUCT_HPP_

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

#ifndef _WIN32
# define DEPRECATED__interface__msg__ArmMode __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__ArmMode __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ArmMode_
{
  using Type = ArmMode_<ContainerAllocator>;

  explicit ArmMode_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->joint_control_mode = 0;
    }
  }

  explicit ArmMode_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->joint_control_mode = 0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _joint_control_mode_type =
    uint8_t;
  _joint_control_mode_type joint_control_mode;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__joint_control_mode(
    const uint8_t & _arg)
  {
    this->joint_control_mode = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t JOINT_CONTROL_MODE_UNKNOWN =
    0u;
  static constexpr uint8_t JOINT_CONTROL_MODE_POSITION =
    1u;
  static constexpr uint8_t JOINT_CONTROL_MODE_FORCE_ZERO =
    2u;

  // pointer types
  using RawPtr =
    interface::msg::ArmMode_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::ArmMode_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::ArmMode_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::ArmMode_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::ArmMode_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ArmMode_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::ArmMode_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ArmMode_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::ArmMode_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::ArmMode_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__ArmMode
    std::shared_ptr<interface::msg::ArmMode_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__ArmMode
    std::shared_ptr<interface::msg::ArmMode_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ArmMode_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->joint_control_mode != other.joint_control_mode) {
      return false;
    }
    return true;
  }
  bool operator!=(const ArmMode_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ArmMode_

// alias to use template instance with default allocator
using ArmMode =
  interface::msg::ArmMode_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t ArmMode_<ContainerAllocator>::JOINT_CONTROL_MODE_UNKNOWN;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t ArmMode_<ContainerAllocator>::JOINT_CONTROL_MODE_POSITION;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t ArmMode_<ContainerAllocator>::JOINT_CONTROL_MODE_FORCE_ZERO;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__ARM_MODE__STRUCT_HPP_
