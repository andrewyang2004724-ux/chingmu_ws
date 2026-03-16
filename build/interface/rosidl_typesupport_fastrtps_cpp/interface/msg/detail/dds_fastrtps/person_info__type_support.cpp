// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from interface:msg/PersonInfo.idl
// generated code does not contain a copyright notice
#include "interface/msg/detail/person_info__rosidl_typesupport_fastrtps_cpp.hpp"
#include "interface/msg/detail/person_info__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions
namespace interface
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const interface::msg::Point3DStamped &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  interface::msg::Point3DStamped &);
size_t get_serialized_size(
  const interface::msg::Point3DStamped &,
  size_t current_alignment);
size_t
max_serialized_size_Point3DStamped(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace interface

// functions for interface::msg::Point3DStamped already declared above

// functions for interface::msg::Point3DStamped already declared above

namespace interface
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const interface::msg::Ball2DInfo &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  interface::msg::Ball2DInfo &);
size_t get_serialized_size(
  const interface::msg::Ball2DInfo &,
  size_t current_alignment);
size_t
max_serialized_size_Ball2DInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace interface

namespace interface
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const interface::msg::Point3D &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  interface::msg::Point3D &);
size_t get_serialized_size(
  const interface::msg::Point3D &,
  size_t current_alignment);
size_t
max_serialized_size_Point3D(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace interface

// functions for interface::msg::Point3D already declared above


namespace interface
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_interface
cdr_serialize(
  const interface::msg::PersonInfo & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: user_id
  cdr << ros_message.user_id;
  // Member: user_type
  cdr << ros_message.user_type;
  // Member: pos_in_world
  interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.pos_in_world,
    cdr);
  // Member: user_velocity
  interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.user_velocity,
    cdr);
  // Member: pos_in_robot
  interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.pos_in_robot,
    cdr);
  // Member: bbox2d
  interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.bbox2d,
    cdr);
  // Member: pose_keypoints
  {
    for (size_t i = 0; i < 33; i++) {
      interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
        ros_message.pose_keypoints[i],
        cdr);
    }
  }
  // Member: hit_point
  interface::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.hit_point,
    cdr);
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_interface
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  interface::msg::PersonInfo & ros_message)
{
  // Member: user_id
  cdr >> ros_message.user_id;

  // Member: user_type
  cdr >> ros_message.user_type;

  // Member: pos_in_world
  interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.pos_in_world);

  // Member: user_velocity
  interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.user_velocity);

  // Member: pos_in_robot
  interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.pos_in_robot);

  // Member: bbox2d
  interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.bbox2d);

  // Member: pose_keypoints
  {
    for (size_t i = 0; i < 33; i++) {
      interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
        cdr,
        ros_message.pose_keypoints[i]);
    }
  }

  // Member: hit_point
  interface::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.hit_point);

  return true;
}  // NOLINT(readability/fn_size)

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_interface
get_serialized_size(
  const interface::msg::PersonInfo & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: user_id
  {
    size_t item_size = sizeof(ros_message.user_id);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: user_type
  {
    size_t item_size = sizeof(ros_message.user_type);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: pos_in_world

  current_alignment +=
    interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.pos_in_world, current_alignment);
  // Member: user_velocity

  current_alignment +=
    interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.user_velocity, current_alignment);
  // Member: pos_in_robot

  current_alignment +=
    interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.pos_in_robot, current_alignment);
  // Member: bbox2d

  current_alignment +=
    interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.bbox2d, current_alignment);
  // Member: pose_keypoints
  {
    size_t array_size = 33;

    for (size_t index = 0; index < array_size; ++index) {
      current_alignment +=
        interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
        ros_message.pose_keypoints[index], current_alignment);
    }
  }
  // Member: hit_point

  current_alignment +=
    interface::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.hit_point, current_alignment);

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_interface
max_serialized_size_PersonInfo(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;


  // Member: user_id
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: user_type
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: pos_in_world
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: user_velocity
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: pos_in_robot
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Point3DStamped(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: bbox2d
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Ball2DInfo(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: pose_keypoints
  {
    size_t array_size = 33;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Point3D(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: hit_point
  {
    size_t array_size = 1;


    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        interface::msg::typesupport_fastrtps_cpp::max_serialized_size_Point3D(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = interface::msg::PersonInfo;
    is_plain =
      (
      offsetof(DataType, hit_point) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _PersonInfo__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const interface::msg::PersonInfo *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _PersonInfo__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<interface::msg::PersonInfo *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _PersonInfo__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const interface::msg::PersonInfo *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _PersonInfo__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_PersonInfo(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _PersonInfo__callbacks = {
  "interface::msg",
  "PersonInfo",
  _PersonInfo__cdr_serialize,
  _PersonInfo__cdr_deserialize,
  _PersonInfo__get_serialized_size,
  _PersonInfo__max_serialized_size
};

static rosidl_message_type_support_t _PersonInfo__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_PersonInfo__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace interface

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_interface
const rosidl_message_type_support_t *
get_message_type_support_handle<interface::msg::PersonInfo>()
{
  return &interface::msg::typesupport_fastrtps_cpp::_PersonInfo__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, interface, msg, PersonInfo)() {
  return &interface::msg::typesupport_fastrtps_cpp::_PersonInfo__handle;
}

#ifdef __cplusplus
}
#endif
