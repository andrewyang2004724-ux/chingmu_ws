// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from interface:msg/DexterousHandPose.idl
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
#include "interface/msg/detail/dexterous_hand_pose__struct.h"
#include "interface/msg/detail/dexterous_hand_pose__functions.h"

ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool interface__msg__dexterous_hand_pose__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[53];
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
    assert(strncmp("interface.msg._dexterous_hand_pose.DexterousHandPose", full_classname_dest, 52) == 0);
  }
  interface__msg__DexterousHandPose * ros_message = _ros_message;
  {  // header
    PyObject * field = PyObject_GetAttrString(_pymsg, "header");
    if (!field) {
      return false;
    }
    if (!std_msgs__msg__header__convert_from_py(field, &ros_message->header)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // thumb
    PyObject * field = PyObject_GetAttrString(_pymsg, "thumb");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->thumb = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // index
    PyObject * field = PyObject_GetAttrString(_pymsg, "index");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->index = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // middle
    PyObject * field = PyObject_GetAttrString(_pymsg, "middle");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->middle = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // ring
    PyObject * field = PyObject_GetAttrString(_pymsg, "ring");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->ring = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // little
    PyObject * field = PyObject_GetAttrString(_pymsg, "little");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->little = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // thumbyaw
    PyObject * field = PyObject_GetAttrString(_pymsg, "thumbyaw");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->thumbyaw = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // thumbpitch
    PyObject * field = PyObject_GetAttrString(_pymsg, "thumbpitch");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->thumbpitch = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // indexyaw
    PyObject * field = PyObject_GetAttrString(_pymsg, "indexyaw");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->indexyaw = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // trifinger
    PyObject * field = PyObject_GetAttrString(_pymsg, "trifinger");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->trifinger = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // thumbroll
    PyObject * field = PyObject_GetAttrString(_pymsg, "thumbroll");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->thumbroll = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // indexroll
    PyObject * field = PyObject_GetAttrString(_pymsg, "indexroll");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->indexroll = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // middleroll
    PyObject * field = PyObject_GetAttrString(_pymsg, "middleroll");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->middleroll = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * interface__msg__dexterous_hand_pose__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of DexterousHandPose */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("interface.msg._dexterous_hand_pose");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "DexterousHandPose");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  interface__msg__DexterousHandPose * ros_message = (interface__msg__DexterousHandPose *)raw_ros_message;
  {  // header
    PyObject * field = NULL;
    field = std_msgs__msg__header__convert_to_py(&ros_message->header);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "header", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // thumb
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->thumb);
    {
      int rc = PyObject_SetAttrString(_pymessage, "thumb", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // index
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->index);
    {
      int rc = PyObject_SetAttrString(_pymessage, "index", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // middle
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->middle);
    {
      int rc = PyObject_SetAttrString(_pymessage, "middle", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // ring
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->ring);
    {
      int rc = PyObject_SetAttrString(_pymessage, "ring", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // little
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->little);
    {
      int rc = PyObject_SetAttrString(_pymessage, "little", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // thumbyaw
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->thumbyaw);
    {
      int rc = PyObject_SetAttrString(_pymessage, "thumbyaw", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // thumbpitch
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->thumbpitch);
    {
      int rc = PyObject_SetAttrString(_pymessage, "thumbpitch", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // indexyaw
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->indexyaw);
    {
      int rc = PyObject_SetAttrString(_pymessage, "indexyaw", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // trifinger
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->trifinger);
    {
      int rc = PyObject_SetAttrString(_pymessage, "trifinger", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // thumbroll
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->thumbroll);
    {
      int rc = PyObject_SetAttrString(_pymessage, "thumbroll", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // indexroll
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->indexroll);
    {
      int rc = PyObject_SetAttrString(_pymessage, "indexroll", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // middleroll
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->middleroll);
    {
      int rc = PyObject_SetAttrString(_pymessage, "middleroll", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
