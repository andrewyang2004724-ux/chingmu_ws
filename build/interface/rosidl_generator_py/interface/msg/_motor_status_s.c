// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from interface:msg/MotorStatus.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "interface/msg/detail/motor_status__struct.h"
#include "interface/msg/detail/motor_status__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool interface__msg__motor_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[40];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("interface.msg._motor_status.MotorStatus", full_classname_dest, 39) == 0);
  }
  interface__msg__MotorStatus * ros_message = _ros_message;
  {  // node_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "node_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->node_id = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // run_mode
    PyObject * field = PyObject_GetAttrString(_pymsg, "run_mode");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->run_mode = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // node_state
    PyObject * field = PyObject_GetAttrString(_pymsg, "node_state");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->node_state = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // error_type
    PyObject * field = PyObject_GetAttrString(_pymsg, "error_type");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->error_type = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // actual_value
    PyObject * field = PyObject_GetAttrString(_pymsg, "actual_value");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->actual_value = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // target_value
    PyObject * field = PyObject_GetAttrString(_pymsg, "target_value");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->target_value = (int32_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // timestamp
    PyObject * field = PyObject_GetAttrString(_pymsg, "timestamp");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->timestamp = PyLong_AsUnsignedLongLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * interface__msg__motor_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of MotorStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("interface.msg._motor_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "MotorStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  interface__msg__MotorStatus * ros_message = (interface__msg__MotorStatus *)raw_ros_message;
  {  // node_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->node_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "node_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // run_mode
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->run_mode);
    {
      int rc = PyObject_SetAttrString(_pymessage, "run_mode", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // node_state
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->node_state);
    {
      int rc = PyObject_SetAttrString(_pymessage, "node_state", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // error_type
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->error_type);
    {
      int rc = PyObject_SetAttrString(_pymessage, "error_type", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // actual_value
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->actual_value);
    {
      int rc = PyObject_SetAttrString(_pymessage, "actual_value", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // target_value
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->target_value);
    {
      int rc = PyObject_SetAttrString(_pymessage, "target_value", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // timestamp
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLongLong(ros_message->timestamp);
    {
      int rc = PyObject_SetAttrString(_pymessage, "timestamp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
