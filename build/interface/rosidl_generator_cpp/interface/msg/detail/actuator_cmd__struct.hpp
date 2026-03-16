// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/ActuatorCmd.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ACTUATOR_CMD__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__ACTUATOR_CMD__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'param'
#include "interface/msg/detail/actuator_param__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__ActuatorCmd __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__ActuatorCmd __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ActuatorCmd_
{
  using Type = ActuatorCmd_<ContainerAllocator>;

  explicit ActuatorCmd_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : param(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = 0;
      this->id = 0;
      this->command = 0;
    }
  }

  explicit ActuatorCmd_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : param(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->type = 0;
      this->id = 0;
      this->command = 0;
    }
  }

  // field types and members
  using _type_type =
    uint8_t;
  _type_type type;
  using _id_type =
    uint8_t;
  _id_type id;
  using _command_type =
    uint8_t;
  _command_type command;
  using _param_type =
    interface::msg::ActuatorParam_<ContainerAllocator>;
  _param_type param;

  // setters for named parameter idiom
  Type & set__type(
    const uint8_t & _arg)
  {
    this->type = _arg;
    return *this;
  }
  Type & set__id(
    const uint8_t & _arg)
  {
    this->id = _arg;
    return *this;
  }
  Type & set__command(
    const uint8_t & _arg)
  {
    this->command = _arg;
    return *this;
  }
  Type & set__param(
    const interface::msg::ActuatorParam_<ContainerAllocator> & _arg)
  {
    this->param = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::ActuatorCmd_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::ActuatorCmd_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::ActuatorCmd_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::ActuatorCmd_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::ActuatorCmd_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ActuatorCmd_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::ActuatorCmd_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ActuatorCmd_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::ActuatorCmd_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::ActuatorCmd_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__ActuatorCmd
    std::shared_ptr<interface::msg::ActuatorCmd_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__ActuatorCmd
    std::shared_ptr<interface::msg::ActuatorCmd_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ActuatorCmd_ & other) const
  {
    if (this->type != other.type) {
      return false;
    }
    if (this->id != other.id) {
      return false;
    }
    if (this->command != other.command) {
      return false;
    }
    if (this->param != other.param) {
      return false;
    }
    return true;
  }
  bool operator!=(const ActuatorCmd_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ActuatorCmd_

// alias to use template instance with default allocator
using ActuatorCmd =
  interface::msg::ActuatorCmd_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__ACTUATOR_CMD__STRUCT_HPP_
