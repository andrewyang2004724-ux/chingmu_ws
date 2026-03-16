// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/TaskRequestMan.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_REQUEST_MAN__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__TASK_REQUEST_MAN__STRUCT_HPP_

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
// Member 'control_name'
#include "std_msgs/msg/detail/string__struct.hpp"
// Member 'target_pose'
#include "geometry_msgs/msg/detail/pose__struct.hpp"
// Member 'target_object'
// Member 'target_place'
#include "interface/msg/detail/task_param__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__TaskRequestMan __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__TaskRequestMan __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TaskRequestMan_
{
  using Type = TaskRequestMan_<ContainerAllocator>;

  explicit TaskRequestMan_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    control_name(_init),
    target_pose(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_seq = 0ul;
      this->control_enable = false;
    }
  }

  explicit TaskRequestMan_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    control_name(_alloc, _init),
    target_pose(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_seq = 0ul;
      this->control_enable = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _control_seq_type =
    uint32_t;
  _control_seq_type control_seq;
  using _control_enable_type =
    bool;
  _control_enable_type control_enable;
  using _control_name_type =
    std_msgs::msg::String_<ContainerAllocator>;
  _control_name_type control_name;
  using _target_pose_type =
    geometry_msgs::msg::Pose_<ContainerAllocator>;
  _target_pose_type target_pose;
  using _target_object_type =
    std::vector<interface::msg::TaskParam_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::TaskParam_<ContainerAllocator>>>;
  _target_object_type target_object;
  using _target_place_type =
    std::vector<interface::msg::TaskParam_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::TaskParam_<ContainerAllocator>>>;
  _target_place_type target_place;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__control_seq(
    const uint32_t & _arg)
  {
    this->control_seq = _arg;
    return *this;
  }
  Type & set__control_enable(
    const bool & _arg)
  {
    this->control_enable = _arg;
    return *this;
  }
  Type & set__control_name(
    const std_msgs::msg::String_<ContainerAllocator> & _arg)
  {
    this->control_name = _arg;
    return *this;
  }
  Type & set__target_pose(
    const geometry_msgs::msg::Pose_<ContainerAllocator> & _arg)
  {
    this->target_pose = _arg;
    return *this;
  }
  Type & set__target_object(
    const std::vector<interface::msg::TaskParam_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::TaskParam_<ContainerAllocator>>> & _arg)
  {
    this->target_object = _arg;
    return *this;
  }
  Type & set__target_place(
    const std::vector<interface::msg::TaskParam_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::TaskParam_<ContainerAllocator>>> & _arg)
  {
    this->target_place = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::TaskRequestMan_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::TaskRequestMan_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::TaskRequestMan_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::TaskRequestMan_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::TaskRequestMan_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::TaskRequestMan_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::TaskRequestMan_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::TaskRequestMan_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::TaskRequestMan_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::TaskRequestMan_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__TaskRequestMan
    std::shared_ptr<interface::msg::TaskRequestMan_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__TaskRequestMan
    std::shared_ptr<interface::msg::TaskRequestMan_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TaskRequestMan_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->control_seq != other.control_seq) {
      return false;
    }
    if (this->control_enable != other.control_enable) {
      return false;
    }
    if (this->control_name != other.control_name) {
      return false;
    }
    if (this->target_pose != other.target_pose) {
      return false;
    }
    if (this->target_object != other.target_object) {
      return false;
    }
    if (this->target_place != other.target_place) {
      return false;
    }
    return true;
  }
  bool operator!=(const TaskRequestMan_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TaskRequestMan_

// alias to use template instance with default allocator
using TaskRequestMan =
  interface::msg::TaskRequestMan_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__TASK_REQUEST_MAN__STRUCT_HPP_
