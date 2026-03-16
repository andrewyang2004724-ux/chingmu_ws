// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from interface:msg/TaskRequestMan.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "interface/msg/detail/task_request_man__struct.h"
#include "interface/msg/detail/task_request_man__type_support.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace interface
{

namespace msg
{

namespace rosidl_typesupport_c
{

typedef struct _TaskRequestMan_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TaskRequestMan_type_support_ids_t;

static const _TaskRequestMan_type_support_ids_t _TaskRequestMan_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TaskRequestMan_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TaskRequestMan_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TaskRequestMan_type_support_symbol_names_t _TaskRequestMan_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, interface, msg, TaskRequestMan)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, interface, msg, TaskRequestMan)),
  }
};

typedef struct _TaskRequestMan_type_support_data_t
{
  void * data[2];
} _TaskRequestMan_type_support_data_t;

static _TaskRequestMan_type_support_data_t _TaskRequestMan_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TaskRequestMan_message_typesupport_map = {
  2,
  "interface",
  &_TaskRequestMan_message_typesupport_ids.typesupport_identifier[0],
  &_TaskRequestMan_message_typesupport_symbol_names.symbol_name[0],
  &_TaskRequestMan_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TaskRequestMan_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TaskRequestMan_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace msg

}  // namespace interface

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, interface, msg, TaskRequestMan)() {
  return &::interface::msg::rosidl_typesupport_c::TaskRequestMan_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
