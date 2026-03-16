// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from interface:msg/MotionStatusReport.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTION_STATUS_REPORT__BUILDER_HPP_
#define INTERFACE__MSG__DETAIL__MOTION_STATUS_REPORT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "interface/msg/detail/motion_status_report__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace interface
{

namespace msg
{

namespace builder
{

class Init_MotionStatusReport_serving_cooldown
{
public:
  explicit Init_MotionStatusReport_serving_cooldown(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  ::interface::msg::MotionStatusReport serving_cooldown(::interface::msg::MotionStatusReport::_serving_cooldown_type arg)
  {
    msg_.serving_cooldown = std::move(arg);
    return std::move(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_serving_wheel_vel
{
public:
  explicit Init_MotionStatusReport_serving_wheel_vel(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_serving_cooldown serving_wheel_vel(::interface::msg::MotionStatusReport::_serving_wheel_vel_type arg)
  {
    msg_.serving_wheel_vel = std::move(arg);
    return Init_MotionStatusReport_serving_cooldown(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_serving_pitch_vel
{
public:
  explicit Init_MotionStatusReport_serving_pitch_vel(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_serving_wheel_vel serving_pitch_vel(::interface::msg::MotionStatusReport::_serving_pitch_vel_type arg)
  {
    msg_.serving_pitch_vel = std::move(arg);
    return Init_MotionStatusReport_serving_wheel_vel(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_serving_pitch
{
public:
  explicit Init_MotionStatusReport_serving_pitch(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_serving_pitch_vel serving_pitch(::interface::msg::MotionStatusReport::_serving_pitch_type arg)
  {
    msg_.serving_pitch = std::move(arg);
    return Init_MotionStatusReport_serving_pitch_vel(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_steer_vel
{
public:
  explicit Init_MotionStatusReport_steer_vel(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_serving_pitch steer_vel(::interface::msg::MotionStatusReport::_steer_vel_type arg)
  {
    msg_.steer_vel = std::move(arg);
    return Init_MotionStatusReport_serving_pitch(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_steer_pos
{
public:
  explicit Init_MotionStatusReport_steer_pos(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_steer_vel steer_pos(::interface::msg::MotionStatusReport::_steer_pos_type arg)
  {
    msg_.steer_pos = std::move(arg);
    return Init_MotionStatusReport_steer_vel(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_wheel_vel
{
public:
  explicit Init_MotionStatusReport_wheel_vel(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_steer_pos wheel_vel(::interface::msg::MotionStatusReport::_wheel_vel_type arg)
  {
    msg_.wheel_vel = std::move(arg);
    return Init_MotionStatusReport_steer_pos(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_ang_vel_z
{
public:
  explicit Init_MotionStatusReport_ang_vel_z(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_wheel_vel ang_vel_z(::interface::msg::MotionStatusReport::_ang_vel_z_type arg)
  {
    msg_.ang_vel_z = std::move(arg);
    return Init_MotionStatusReport_wheel_vel(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_lin_vel_y
{
public:
  explicit Init_MotionStatusReport_lin_vel_y(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_ang_vel_z lin_vel_y(::interface::msg::MotionStatusReport::_lin_vel_y_type arg)
  {
    msg_.lin_vel_y = std::move(arg);
    return Init_MotionStatusReport_ang_vel_z(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_lin_vel_x
{
public:
  explicit Init_MotionStatusReport_lin_vel_x(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_lin_vel_y lin_vel_x(::interface::msg::MotionStatusReport::_lin_vel_x_type arg)
  {
    msg_.lin_vel_x = std::move(arg);
    return Init_MotionStatusReport_lin_vel_y(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_imu_ang_vel_z
{
public:
  explicit Init_MotionStatusReport_imu_ang_vel_z(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_lin_vel_x imu_ang_vel_z(::interface::msg::MotionStatusReport::_imu_ang_vel_z_type arg)
  {
    msg_.imu_ang_vel_z = std::move(arg);
    return Init_MotionStatusReport_lin_vel_x(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_imu_ang_vel_y
{
public:
  explicit Init_MotionStatusReport_imu_ang_vel_y(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_imu_ang_vel_z imu_ang_vel_y(::interface::msg::MotionStatusReport::_imu_ang_vel_y_type arg)
  {
    msg_.imu_ang_vel_y = std::move(arg);
    return Init_MotionStatusReport_imu_ang_vel_z(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_imu_ang_vel_x
{
public:
  explicit Init_MotionStatusReport_imu_ang_vel_x(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_imu_ang_vel_y imu_ang_vel_x(::interface::msg::MotionStatusReport::_imu_ang_vel_x_type arg)
  {
    msg_.imu_ang_vel_x = std::move(arg);
    return Init_MotionStatusReport_imu_ang_vel_y(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_imu_pitch
{
public:
  explicit Init_MotionStatusReport_imu_pitch(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_imu_ang_vel_x imu_pitch(::interface::msg::MotionStatusReport::_imu_pitch_type arg)
  {
    msg_.imu_pitch = std::move(arg);
    return Init_MotionStatusReport_imu_ang_vel_x(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_imu_roll
{
public:
  explicit Init_MotionStatusReport_imu_roll(::interface::msg::MotionStatusReport & msg)
  : msg_(msg)
  {}
  Init_MotionStatusReport_imu_pitch imu_roll(::interface::msg::MotionStatusReport::_imu_roll_type arg)
  {
    msg_.imu_roll = std::move(arg);
    return Init_MotionStatusReport_imu_pitch(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

class Init_MotionStatusReport_header
{
public:
  Init_MotionStatusReport_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MotionStatusReport_imu_roll header(::interface::msg::MotionStatusReport::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_MotionStatusReport_imu_roll(msg_);
  }

private:
  ::interface::msg::MotionStatusReport msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::interface::msg::MotionStatusReport>()
{
  return interface::msg::builder::Init_MotionStatusReport_header();
}

}  // namespace interface

#endif  // INTERFACE__MSG__DETAIL__MOTION_STATUS_REPORT__BUILDER_HPP_
