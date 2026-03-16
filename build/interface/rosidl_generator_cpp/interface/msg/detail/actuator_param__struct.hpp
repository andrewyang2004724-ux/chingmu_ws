// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/ActuatorParam.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ACTUATOR_PARAM__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__ACTUATOR_PARAM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__interface__msg__ActuatorParam __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__ActuatorParam __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ActuatorParam_
{
  using Type = ActuatorParam_<ContainerAllocator>;

  explicit ActuatorParam_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->position = 0l;
      this->velocity = 0l;
    }
  }

  explicit ActuatorParam_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->position = 0l;
      this->velocity = 0l;
    }
  }

  // field types and members
  using _position_type =
    int32_t;
  _position_type position;
  using _velocity_type =
    int32_t;
  _velocity_type velocity;

  // setters for named parameter idiom
  Type & set__position(
    const int32_t & _arg)
  {
    this->position = _arg;
    return *this;
  }
  Type & set__velocity(
    const int32_t & _arg)
  {
    this->velocity = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::ActuatorParam_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::ActuatorParam_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::ActuatorParam_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::ActuatorParam_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::ActuatorParam_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ActuatorParam_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::ActuatorParam_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ActuatorParam_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::ActuatorParam_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::ActuatorParam_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__ActuatorParam
    std::shared_ptr<interface::msg::ActuatorParam_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__ActuatorParam
    std::shared_ptr<interface::msg::ActuatorParam_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ActuatorParam_ & other) const
  {
    if (this->position != other.position) {
      return false;
    }
    if (this->velocity != other.velocity) {
      return false;
    }
    return true;
  }
  bool operator!=(const ActuatorParam_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ActuatorParam_

// alias to use template instance with default allocator
using ActuatorParam =
  interface::msg::ActuatorParam_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__ACTUATOR_PARAM__STRUCT_HPP_
