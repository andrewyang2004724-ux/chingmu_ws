// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/TaskResponseMan.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__TASK_RESPONSE_MAN__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__TASK_RESPONSE_MAN__STRUCT_HPP_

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
// Member 'target_pose'
#include "geometry_msgs/msg/detail/pose_stamped__struct.hpp"
// Member 'target_object'
// Member 'target_place'
#include "interface/msg/detail/task_param__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__TaskResponseMan __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__TaskResponseMan __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct TaskResponseMan_
{
  using Type = TaskResponseMan_<ContainerAllocator>;

  explicit TaskResponseMan_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    target_pose(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_seq = 0ul;
      this->control_result = 0;
      this->error = 0l;
      this->error_desc = "";
    }
  }

  explicit TaskResponseMan_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    error_desc(_alloc),
    target_pose(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_seq = 0ul;
      this->control_result = 0;
      this->error = 0l;
      this->error_desc = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _control_seq_type =
    uint32_t;
  _control_seq_type control_seq;
  using _control_result_type =
    uint8_t;
  _control_result_type control_result;
  using _error_type =
    int32_t;
  _error_type error;
  using _error_desc_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _error_desc_type error_desc;
  using _target_pose_type =
    geometry_msgs::msg::PoseStamped_<ContainerAllocator>;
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
  Type & set__control_result(
    const uint8_t & _arg)
  {
    this->control_result = _arg;
    return *this;
  }
  Type & set__error(
    const int32_t & _arg)
  {
    this->error = _arg;
    return *this;
  }
  Type & set__error_desc(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->error_desc = _arg;
    return *this;
  }
  Type & set__target_pose(
    const geometry_msgs::msg::PoseStamped_<ContainerAllocator> & _arg)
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
    interface::msg::TaskResponseMan_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::TaskResponseMan_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::TaskResponseMan_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::TaskResponseMan_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::TaskResponseMan_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::TaskResponseMan_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::TaskResponseMan_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::TaskResponseMan_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::TaskResponseMan_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::TaskResponseMan_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__TaskResponseMan
    std::shared_ptr<interface::msg::TaskResponseMan_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__TaskResponseMan
    std::shared_ptr<interface::msg::TaskResponseMan_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TaskResponseMan_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->control_seq != other.control_seq) {
      return false;
    }
    if (this->control_result != other.control_result) {
      return false;
    }
    if (this->error != other.error) {
      return false;
    }
    if (this->error_desc != other.error_desc) {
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
  bool operator!=(const TaskResponseMan_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TaskResponseMan_

// alias to use template instance with default allocator
using TaskResponseMan =
  interface::msg::TaskResponseMan_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__TASK_RESPONSE_MAN__STRUCT_HPP_
