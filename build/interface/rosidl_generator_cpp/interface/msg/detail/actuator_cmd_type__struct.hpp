// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/ActuatorCmdType.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ACTUATOR_CMD_TYPE__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__ACTUATOR_CMD_TYPE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__interface__msg__ActuatorCmdType __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__ActuatorCmdType __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ActuatorCmdType_
{
  using Type = ActuatorCmdType_<ContainerAllocator>;

  explicit ActuatorCmdType_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  explicit ActuatorCmdType_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->structure_needs_at_least_one_member = 0;
    }
  }

  // field types and members
  using _structure_needs_at_least_one_member_type =
    uint8_t;
  _structure_needs_at_least_one_member_type structure_needs_at_least_one_member;


  // constant declarations
  static constexpr uint8_t ACTUATOR_CMD_STOP =
    0u;
  static constexpr uint8_t ACTUATOR_CMD_HOME =
    1u;
  static constexpr uint8_t ACTUATOR_CMD_ABS_POS =
    2u;
  static constexpr uint8_t ACTUATOR_CMD_VELOCITY =
    3u;
  static constexpr uint8_t ACTUATOR_CMD_JOG =
    4u;
  static constexpr uint8_t ACTUATOR_CMD_CONTINU =
    5u;
  static constexpr uint8_t ACTUATOR_CMD_MAX =
    6u;

  // pointer types
  using RawPtr =
    interface::msg::ActuatorCmdType_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::ActuatorCmdType_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::ActuatorCmdType_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::ActuatorCmdType_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::ActuatorCmdType_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ActuatorCmdType_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::ActuatorCmdType_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ActuatorCmdType_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::ActuatorCmdType_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::ActuatorCmdType_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__ActuatorCmdType
    std::shared_ptr<interface::msg::ActuatorCmdType_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__ActuatorCmdType
    std::shared_ptr<interface::msg::ActuatorCmdType_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ActuatorCmdType_ & other) const
  {
    if (this->structure_needs_at_least_one_member != other.structure_needs_at_least_one_member) {
      return false;
    }
    return true;
  }
  bool operator!=(const ActuatorCmdType_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ActuatorCmdType_

// alias to use template instance with default allocator
using ActuatorCmdType =
  interface::msg::ActuatorCmdType_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t ActuatorCmdType_<ContainerAllocator>::ACTUATOR_CMD_STOP;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t ActuatorCmdType_<ContainerAllocator>::ACTUATOR_CMD_HOME;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t ActuatorCmdType_<ContainerAllocator>::ACTUATOR_CMD_ABS_POS;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t ActuatorCmdType_<ContainerAllocator>::ACTUATOR_CMD_VELOCITY;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t ActuatorCmdType_<ContainerAllocator>::ACTUATOR_CMD_JOG;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t ActuatorCmdType_<ContainerAllocator>::ACTUATOR_CMD_CONTINU;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t ActuatorCmdType_<ContainerAllocator>::ACTUATOR_CMD_MAX;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__ACTUATOR_CMD_TYPE__STRUCT_HPP_
