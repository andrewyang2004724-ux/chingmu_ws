// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/MotionStatusReport.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTION_STATUS_REPORT__STRUCT_H_
#define INTERFACE__MSG__DETAIL__MOTION_STATUS_REPORT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/MotionStatusReport in the package interface.
/**
  * motion_status_report.msg
  * 系统状态报告消息
 */
typedef struct interface__msg__MotionStatusReport
{
  std_msgs__msg__Header header;
  /// IMU姿态信息
  /// IMU x 轴倾角（滚转角） rad
  float imu_roll;
  /// IMU y 轴倾角（俯仰角） rad
  float imu_pitch;
  /// IMU角速度信息
  /// IMU x轴角速度（滚转方向） rad/s
  float imu_ang_vel_x;
  /// IMU y轴角速度（俯仰方向） rad/s
  float imu_ang_vel_y;
  /// IMU z轴角速度（偏航方向） rad/s
  float imu_ang_vel_z;
  /// 底盘速度信息（基于轮速计算）
  /// 底盘线速度 X 方向 m/s
  float lin_vel_x;
  /// 底盘线速度 Y 方向 m/s
  float lin_vel_y;
  /// 底盘角速度 Z 方向 rad/s
  float ang_vel_z;
  /// 轮子状态信息
  /// 轮子速度 m/s [0左前, 1左后, 2右后, 3右前]
  float wheel_vel[4];
  /// 转向位置 rad [0左前, 1左后, 2右后, 3右前]
  float steer_pos[4];
  /// 转向速度 rad/s [0左前, 1左后, 2右后, 3右前]
  float steer_vel[4];
  /// 发球机构状态
  /// 发球俯仰角 rad
  float serving_pitch;
  /// 发球俯仰角速度 rad/s
  float serving_pitch_vel;
  /// 发球轮速度 m/s [0上发球轮, 1下发球轮]
  float serving_wheel_vel[2];
  /// 发球冷却时间 s
  float serving_cooldown;
} interface__msg__MotionStatusReport;

// Struct for a sequence of interface__msg__MotionStatusReport.
typedef struct interface__msg__MotionStatusReport__Sequence
{
  interface__msg__MotionStatusReport * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__MotionStatusReport__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__MOTION_STATUS_REPORT__STRUCT_H_
