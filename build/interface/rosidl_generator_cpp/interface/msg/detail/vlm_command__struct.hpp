// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/VlmCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__VLM_COMMAND__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__VLM_COMMAND__STRUCT_HPP_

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
// Member 'skill'
// Member 'remark'
#include "std_msgs/msg/detail/string__struct.hpp"
// Member 'origin'
// Member 'target'
#include "interface/msg/detail/bounding2_d__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__VlmCommand __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__VlmCommand __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VlmCommand_
{
  using Type = VlmCommand_<ContainerAllocator>;

  explicit VlmCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    skill(_init),
    origin(_init),
    target(_init),
    remark(_init)
  {
    (void)_init;
  }

  explicit VlmCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    skill(_alloc, _init),
    origin(_alloc, _init),
    target(_alloc, _init),
    remark(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _skill_type =
    std_msgs::msg::String_<ContainerAllocator>;
  _skill_type skill;
  using _origin_type =
    interface::msg::Bounding2D_<ContainerAllocator>;
  _origin_type origin;
  using _target_type =
    interface::msg::Bounding2D_<ContainerAllocator>;
  _target_type target;
  using _remark_type =
    std_msgs::msg::String_<ContainerAllocator>;
  _remark_type remark;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__skill(
    const std_msgs::msg::String_<ContainerAllocator> & _arg)
  {
    this->skill = _arg;
    return *this;
  }
  Type & set__origin(
    const interface::msg::Bounding2D_<ContainerAllocator> & _arg)
  {
    this->origin = _arg;
    return *this;
  }
  Type & set__target(
    const interface::msg::Bounding2D_<ContainerAllocator> & _arg)
  {
    this->target = _arg;
    return *this;
  }
  Type & set__remark(
    const std_msgs::msg::String_<ContainerAllocator> & _arg)
  {
    this->remark = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::VlmCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::VlmCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::VlmCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::VlmCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::VlmCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::VlmCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::VlmCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::VlmCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::VlmCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::VlmCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__VlmCommand
    std::shared_ptr<interface::msg::VlmCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__VlmCommand
    std::shared_ptr<interface::msg::VlmCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VlmCommand_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->skill != other.skill) {
      return false;
    }
    if (this->origin != other.origin) {
      return false;
    }
    if (this->target != other.target) {
      return false;
    }
    if (this->remark != other.remark) {
      return false;
    }
    return true;
  }
  bool operator!=(const VlmCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VlmCommand_

// alias to use template instance with default allocator
using VlmCommand =
  interface::msg::VlmCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__VLM_COMMAND__STRUCT_HPP_
