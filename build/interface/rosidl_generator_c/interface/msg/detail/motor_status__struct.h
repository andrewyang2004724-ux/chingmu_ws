// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/MotorStatus.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__MOTOR_STATUS__STRUCT_H_
#define INTERFACE__MSG__DETAIL__MOTOR_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/MotorStatus in the package interface.
/**
  * MotorStatus.msg - 电机状态消息定义
  * 该消息用于发布单个电机的实时状态信息
 */
typedef struct interface__msg__MotorStatus
{
  /// 电机节点ID (1-255)
  /// 用于标识系统中的不同电机节点，每个电机有唯一的节点ID
  uint8_t node_id;
  /// 运行模式 (参考MOTOR_MODE_E枚举)
  /// 0: 未知模式, 1: 速度控制模式, 2: 电流控制模式, 3: 位置控制模式
  /// 4: 归零模式, 5: 标定模式, 6: 故障安全模式
  uint8_t run_mode;
  /// 节点状态 (参考NODE_STATE_E枚举)
  /// 0: 离线状态, 1: 初始化中, 2: 待机状态, 3: 运行状态
  /// 4: 故障状态, 5: 急停状态, 6: 校准中
  uint8_t node_state;
  /// 错误类型 (位掩码格式)
  /// 0x00: 无错误
  /// 0x01: 过流错误, 0x02: 过压错误, 0x04: 欠压错误
  /// 0x08: 过热错误, 0x10: 编码器错误, 0x20: 通信错误
  /// 0x40: 硬件故障, 0x80: 软件限制
  uint8_t error_type;
  /// 实际值 (单位根据run_mode确定)
  /// 速度模式: RPM (转/分钟)
  /// 位置模式: 编码器计数
  /// 电流模式: mA (毫安)
  /// 注意: 正值表示正转/正向，负值表示反转/反向
  int32_t actual_value;
  /// 目标值 (单位根据run_mode确定)
  /// 速度模式: 目标RPM
  /// 位置模式: 目标编码器位置
  /// 电流模式: 目标电流(mA)
  /// 用于显示电机的目标设定值
  int32_t target_value;
  /// 时间戳 (微秒精度)
  /// 数据采集的时间点，使用系统启动时间或全球统一时间
  /// 用于数据同步和时序分析
  uint64_t timestamp;
} interface__msg__MotorStatus;

// Struct for a sequence of interface__msg__MotorStatus.
typedef struct interface__msg__MotorStatus__Sequence
{
  interface__msg__MotorStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__MotorStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__MOTOR_STATUS__STRUCT_H_
