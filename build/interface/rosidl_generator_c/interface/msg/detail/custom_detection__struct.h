// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from interface:msg/CustomDetection.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__CUSTOM_DETECTION__STRUCT_H_
#define INTERFACE__MSG__DETAIL__CUSTOM_DETECTION__STRUCT_H_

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
// Member 'detection3d'
#include "vision_msgs/msg/detail/detection3_d__struct.h"
// Member 'source_cloud'
#include "sensor_msgs/msg/detail/point_cloud2__struct.h"
// Member 'bbox2d'
#include "interface/msg/detail/bounding2_d__struct.h"
// Member 'grasp_poses'
#include "interface/msg/detail/grasp_pose__struct.h"

/// Struct defined in msg/CustomDetection in the package interface.
/**
  * CustomDetection.msg
 */
typedef struct interface__msg__CustomDetection
{
  std_msgs__msg__Header header;
  /// 3d bbox
  vision_msgs__msg__Detection3D detection3d;
  /// 3d instance's pointcloud
  sensor_msgs__msg__PointCloud2 source_cloud;
  /// 2d bbox
  interface__msg__Bounding2D bbox2d;
  /// grasp poses
  interface__msg__GraspPose__Sequence grasp_poses;
} interface__msg__CustomDetection;

// Struct for a sequence of interface__msg__CustomDetection.
typedef struct interface__msg__CustomDetection__Sequence
{
  interface__msg__CustomDetection * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} interface__msg__CustomDetection__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__CUSTOM_DETECTION__STRUCT_H_
