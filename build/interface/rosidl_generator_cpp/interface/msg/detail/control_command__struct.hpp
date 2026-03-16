// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/ControlCommand.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CONTROL_COMMAND__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__CONTROL_COMMAND__STRUCT_HPP_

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
// Member 'chassis_cmd'
#include "interface/msg/detail/chassis_velocity_cmd__struct.hpp"
// Member 'wheel_cmds'
#include "interface/msg/detail/motor_cmd__struct.hpp"
// Member 'actuator_cmds'
#include "interface/msg/detail/actuator_cmd__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__interface__msg__ControlCommand __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__ControlCommand __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct ControlCommand_
{
  using Type = ControlCommand_<ContainerAllocator>;

  explicit ControlCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init),
    chassis_cmd(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_mode = 0;
      this->free_mode_active = false;
    }
  }

  explicit ControlCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    chassis_cmd(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->control_mode = 0;
      this->free_mode_active = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _control_mode_type =
    uint8_t;
  _control_mode_type control_mode;
  using _chassis_cmd_type =
    interface::msg::ChassisVelocityCmd_<ContainerAllocator>;
  _chassis_cmd_type chassis_cmd;
  using _wheel_cmds_type =
    std::vector<interface::msg::MotorCmd_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::MotorCmd_<ContainerAllocator>>>;
  _wheel_cmds_type wheel_cmds;
  using _actuator_cmds_type =
    std::vector<interface::msg::ActuatorCmd_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::ActuatorCmd_<ContainerAllocator>>>;
  _actuator_cmds_type actuator_cmds;
  using _free_mode_active_type =
    bool;
  _free_mode_active_type free_mode_active;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__control_mode(
    const uint8_t & _arg)
  {
    this->control_mode = _arg;
    return *this;
  }
  Type & set__chassis_cmd(
    const interface::msg::ChassisVelocityCmd_<ContainerAllocator> & _arg)
  {
    this->chassis_cmd = _arg;
    return *this;
  }
  Type & set__wheel_cmds(
    const std::vector<interface::msg::MotorCmd_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::MotorCmd_<ContainerAllocator>>> & _arg)
  {
    this->wheel_cmds = _arg;
    return *this;
  }
  Type & set__actuator_cmds(
    const std::vector<interface::msg::ActuatorCmd_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<interface::msg::ActuatorCmd_<ContainerAllocator>>> & _arg)
  {
    this->actuator_cmds = _arg;
    return *this;
  }
  Type & set__free_mode_active(
    const bool & _arg)
  {
    this->free_mode_active = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::ControlCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::ControlCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::ControlCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::ControlCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::ControlCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ControlCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::ControlCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::ControlCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::ControlCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::ControlCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__ControlCommand
    std::shared_ptr<interface::msg::ControlCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__ControlCommand
    std::shared_ptr<interface::msg::ControlCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ControlCommand_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->control_mode != other.control_mode) {
      return false;
    }
    if (this->chassis_cmd != other.chassis_cmd) {
      return false;
    }
    if (this->wheel_cmds != other.wheel_cmds) {
      return false;
    }
    if (this->actuator_cmds != other.actuator_cmds) {
      return false;
    }
    if (this->free_mode_active != other.free_mode_active) {
      return false;
    }
    return true;
  }
  bool operator!=(const ControlCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ControlCommand_

// alias to use template instance with default allocator
using ControlCommand =
  interface::msg::ControlCommand_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__CONTROL_COMMAND__STRUCT_HPP_
