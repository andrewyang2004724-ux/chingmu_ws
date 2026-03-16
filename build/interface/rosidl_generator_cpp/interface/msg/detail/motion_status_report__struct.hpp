// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from interface:msg/MotionStatusReport.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTION_STATUS_REPORT__STRUCT_HPP_
#define INTERFACE__MSG__DETAIL__MOTION_STATUS_REPORT__STRUCT_HPP_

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
# define DEPRECATED__interface__msg__MotionStatusReport __attribute__((deprecated))
#else
# define DEPRECATED__interface__msg__MotionStatusReport __declspec(deprecated)
#endif

namespace interface
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MotionStatusReport_
{
  using Type = MotionStatusReport_<ContainerAllocator>;

  explicit MotionStatusReport_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->imu_roll = 0.0f;
      this->imu_pitch = 0.0f;
      this->imu_ang_vel_x = 0.0f;
      this->imu_ang_vel_y = 0.0f;
      this->imu_ang_vel_z = 0.0f;
      this->lin_vel_x = 0.0f;
      this->lin_vel_y = 0.0f;
      this->ang_vel_z = 0.0f;
      std::fill<typename std::array<float, 4>::iterator, float>(this->wheel_vel.begin(), this->wheel_vel.end(), 0.0f);
      std::fill<typename std::array<float, 4>::iterator, float>(this->steer_pos.begin(), this->steer_pos.end(), 0.0f);
      std::fill<typename std::array<float, 4>::iterator, float>(this->steer_vel.begin(), this->steer_vel.end(), 0.0f);
      this->serving_pitch = 0.0f;
      this->serving_pitch_vel = 0.0f;
      std::fill<typename std::array<float, 2>::iterator, float>(this->serving_wheel_vel.begin(), this->serving_wheel_vel.end(), 0.0f);
      this->serving_cooldown = 0.0f;
    }
  }

  explicit MotionStatusReport_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    wheel_vel(_alloc),
    steer_pos(_alloc),
    steer_vel(_alloc),
    serving_wheel_vel(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->imu_roll = 0.0f;
      this->imu_pitch = 0.0f;
      this->imu_ang_vel_x = 0.0f;
      this->imu_ang_vel_y = 0.0f;
      this->imu_ang_vel_z = 0.0f;
      this->lin_vel_x = 0.0f;
      this->lin_vel_y = 0.0f;
      this->ang_vel_z = 0.0f;
      std::fill<typename std::array<float, 4>::iterator, float>(this->wheel_vel.begin(), this->wheel_vel.end(), 0.0f);
      std::fill<typename std::array<float, 4>::iterator, float>(this->steer_pos.begin(), this->steer_pos.end(), 0.0f);
      std::fill<typename std::array<float, 4>::iterator, float>(this->steer_vel.begin(), this->steer_vel.end(), 0.0f);
      this->serving_pitch = 0.0f;
      this->serving_pitch_vel = 0.0f;
      std::fill<typename std::array<float, 2>::iterator, float>(this->serving_wheel_vel.begin(), this->serving_wheel_vel.end(), 0.0f);
      this->serving_cooldown = 0.0f;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _imu_roll_type =
    float;
  _imu_roll_type imu_roll;
  using _imu_pitch_type =
    float;
  _imu_pitch_type imu_pitch;
  using _imu_ang_vel_x_type =
    float;
  _imu_ang_vel_x_type imu_ang_vel_x;
  using _imu_ang_vel_y_type =
    float;
  _imu_ang_vel_y_type imu_ang_vel_y;
  using _imu_ang_vel_z_type =
    float;
  _imu_ang_vel_z_type imu_ang_vel_z;
  using _lin_vel_x_type =
    float;
  _lin_vel_x_type lin_vel_x;
  using _lin_vel_y_type =
    float;
  _lin_vel_y_type lin_vel_y;
  using _ang_vel_z_type =
    float;
  _ang_vel_z_type ang_vel_z;
  using _wheel_vel_type =
    std::array<float, 4>;
  _wheel_vel_type wheel_vel;
  using _steer_pos_type =
    std::array<float, 4>;
  _steer_pos_type steer_pos;
  using _steer_vel_type =
    std::array<float, 4>;
  _steer_vel_type steer_vel;
  using _serving_pitch_type =
    float;
  _serving_pitch_type serving_pitch;
  using _serving_pitch_vel_type =
    float;
  _serving_pitch_vel_type serving_pitch_vel;
  using _serving_wheel_vel_type =
    std::array<float, 2>;
  _serving_wheel_vel_type serving_wheel_vel;
  using _serving_cooldown_type =
    float;
  _serving_cooldown_type serving_cooldown;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__imu_roll(
    const float & _arg)
  {
    this->imu_roll = _arg;
    return *this;
  }
  Type & set__imu_pitch(
    const float & _arg)
  {
    this->imu_pitch = _arg;
    return *this;
  }
  Type & set__imu_ang_vel_x(
    const float & _arg)
  {
    this->imu_ang_vel_x = _arg;
    return *this;
  }
  Type & set__imu_ang_vel_y(
    const float & _arg)
  {
    this->imu_ang_vel_y = _arg;
    return *this;
  }
  Type & set__imu_ang_vel_z(
    const float & _arg)
  {
    this->imu_ang_vel_z = _arg;
    return *this;
  }
  Type & set__lin_vel_x(
    const float & _arg)
  {
    this->lin_vel_x = _arg;
    return *this;
  }
  Type & set__lin_vel_y(
    const float & _arg)
  {
    this->lin_vel_y = _arg;
    return *this;
  }
  Type & set__ang_vel_z(
    const float & _arg)
  {
    this->ang_vel_z = _arg;
    return *this;
  }
  Type & set__wheel_vel(
    const std::array<float, 4> & _arg)
  {
    this->wheel_vel = _arg;
    return *this;
  }
  Type & set__steer_pos(
    const std::array<float, 4> & _arg)
  {
    this->steer_pos = _arg;
    return *this;
  }
  Type & set__steer_vel(
    const std::array<float, 4> & _arg)
  {
    this->steer_vel = _arg;
    return *this;
  }
  Type & set__serving_pitch(
    const float & _arg)
  {
    this->serving_pitch = _arg;
    return *this;
  }
  Type & set__serving_pitch_vel(
    const float & _arg)
  {
    this->serving_pitch_vel = _arg;
    return *this;
  }
  Type & set__serving_wheel_vel(
    const std::array<float, 2> & _arg)
  {
    this->serving_wheel_vel = _arg;
    return *this;
  }
  Type & set__serving_cooldown(
    const float & _arg)
  {
    this->serving_cooldown = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    interface::msg::MotionStatusReport_<ContainerAllocator> *;
  using ConstRawPtr =
    const interface::msg::MotionStatusReport_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<interface::msg::MotionStatusReport_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<interface::msg::MotionStatusReport_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      interface::msg::MotionStatusReport_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<interface::msg::MotionStatusReport_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      interface::msg::MotionStatusReport_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<interface::msg::MotionStatusReport_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<interface::msg::MotionStatusReport_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<interface::msg::MotionStatusReport_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__interface__msg__MotionStatusReport
    std::shared_ptr<interface::msg::MotionStatusReport_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__interface__msg__MotionStatusReport
    std::shared_ptr<interface::msg::MotionStatusReport_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MotionStatusReport_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->imu_roll != other.imu_roll) {
      return false;
    }
    if (this->imu_pitch != other.imu_pitch) {
      return false;
    }
    if (this->imu_ang_vel_x != other.imu_ang_vel_x) {
      return false;
    }
    if (this->imu_ang_vel_y != other.imu_ang_vel_y) {
      return false;
    }
    if (this->imu_ang_vel_z != other.imu_ang_vel_z) {
      return false;
    }
    if (this->lin_vel_x != other.lin_vel_x) {
      return false;
    }
    if (this->lin_vel_y != other.lin_vel_y) {
      return false;
    }
    if (this->ang_vel_z != other.ang_vel_z) {
      return false;
    }
    if (this->wheel_vel != other.wheel_vel) {
      return false;
    }
    if (this->steer_pos != other.steer_pos) {
      return false;
    }
    if (this->steer_vel != other.steer_vel) {
      return false;
    }
    if (this->serving_pitch != other.serving_pitch) {
      return false;
    }
    if (this->serving_pitch_vel != other.serving_pitch_vel) {
      return false;
    }
    if (this->serving_wheel_vel != other.serving_wheel_vel) {
      return false;
    }
    if (this->serving_cooldown != other.serving_cooldown) {
      return false;
    }
    return true;
  }
  bool operator!=(const MotionStatusReport_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MotionStatusReport_

// alias to use template instance with default allocator
using MotionStatusReport =
  interface::msg::MotionStatusReport_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__MOTION_STATUS_REPORT__STRUCT_HPP_
