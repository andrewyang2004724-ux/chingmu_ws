// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from interface:msg/PersonInfo.idl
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
#include "interface/msg/detail/person_info__struct.h"
#include "interface/msg/detail/person_info__functions.h"

#include "rosidl_runtime_c/primitives_sequence.h"
#include "rosidl_runtime_c/primitives_sequence_functions.h"

// Nested array functions includes
#include "interface/msg/detail/point3_d__functions.h"
// end nested array functions include
bool interface__msg__point3_d_stamped__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * interface__msg__point3_d_stamped__convert_to_py(void * raw_ros_message);
bool interface__msg__point3_d_stamped__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * interface__msg__point3_d_stamped__convert_to_py(void * raw_ros_message);
bool interface__msg__point3_d_stamped__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * interface__msg__point3_d_stamped__convert_to_py(void * raw_ros_message);
bool interface__msg__ball2_d_info__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * interface__msg__ball2_d_info__convert_to_py(void * raw_ros_message);
bool interface__msg__point3_d__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * interface__msg__point3_d__convert_to_py(void * raw_ros_message);
bool interface__msg__point3_d__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * interface__msg__point3_d__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool interface__msg__person_info__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[38];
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
    assert(strncmp("interface.msg._person_info.PersonInfo", full_classname_dest, 37) == 0);
  }
  interface__msg__PersonInfo * ros_message = _ros_message;
  {  // user_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "user_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->user_id = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // user_type
    PyObject * field = PyObject_GetAttrString(_pymsg, "user_type");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->user_type = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // pos_in_world
    PyObject * field = PyObject_GetAttrString(_pymsg, "pos_in_world");
    if (!field) {
      return false;
    }
    if (!interface__msg__point3_d_stamped__convert_from_py(field, &ros_message->pos_in_world)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // user_velocity
    PyObject * field = PyObject_GetAttrString(_pymsg, "user_velocity");
    if (!field) {
      return false;
    }
    if (!interface__msg__point3_d_stamped__convert_from_py(field, &ros_message->user_velocity)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // pos_in_robot
    PyObject * field = PyObject_GetAttrString(_pymsg, "pos_in_robot");
    if (!field) {
      return false;
    }
    if (!interface__msg__point3_d_stamped__convert_from_py(field, &ros_message->pos_in_robot)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // bbox2d
    PyObject * field = PyObject_GetAttrString(_pymsg, "bbox2d");
    if (!field) {
      return false;
    }
    if (!interface__msg__ball2_d_info__convert_from_py(field, &ros_message->bbox2d)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // pose_keypoints
    PyObject * field = PyObject_GetAttrString(_pymsg, "pose_keypoints");
    if (!field) {
      return false;
    }
    PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'pose_keypoints'");
    if (!seq_field) {
      Py_DECREF(field);
      return false;
    }
    Py_ssize_t size = 33;
    interface__msg__Point3D * dest = ros_message->pose_keypoints;
    for (Py_ssize_t i = 0; i < size; ++i) {
      if (!interface__msg__point3_d__convert_from_py(PySequence_Fast_GET_ITEM(seq_field, i), &dest[i])) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
    }
    Py_DECREF(seq_field);
    Py_DECREF(field);
  }
  {  // hit_point
    PyObject * field = PyObject_GetAttrString(_pymsg, "hit_point");
    if (!field) {
      return false;
    }
    if (!interface__msg__point3_d__convert_from_py(field, &ros_message->hit_point)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * interface__msg__person_info__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of PersonInfo */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("interface.msg._person_info");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "PersonInfo");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  interface__msg__PersonInfo * ros_message = (interface__msg__PersonInfo *)raw_ros_message;
  {  // user_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->user_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "user_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // user_type
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->user_type);
    {
      int rc = PyObject_SetAttrString(_pymessage, "user_type", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pos_in_world
    PyObject * field = NULL;
    field = interface__msg__point3_d_stamped__convert_to_py(&ros_message->pos_in_world);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "pos_in_world", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // user_velocity
    PyObject * field = NULL;
    field = interface__msg__point3_d_stamped__convert_to_py(&ros_message->user_velocity);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "user_velocity", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pos_in_robot
    PyObject * field = NULL;
    field = interface__msg__point3_d_stamped__convert_to_py(&ros_message->pos_in_robot);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "pos_in_robot", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // bbox2d
    PyObject * field = NULL;
    field = interface__msg__ball2_d_info__convert_to_py(&ros_message->bbox2d);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "bbox2d", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // pose_keypoints
    PyObject * field = NULL;
    size_t size = 33;
    field = PyList_New(size);
    if (!field) {
      return NULL;
    }
    interface__msg__Point3D * item;
    for (size_t i = 0; i < size; ++i) {
      item = &(ros_message->pose_keypoints[i]);
      PyObject * pyitem = interface__msg__point3_d__convert_to_py(item);
      if (!pyitem) {
        Py_DECREF(field);
        return NULL;
      }
      int rc = PyList_SetItem(field, i, pyitem);
      (void)rc;
      assert(rc == 0);
    }
    assert(PySequence_Check(field));
    {
      int rc = PyObject_SetAttrString(_pymessage, "pose_keypoints", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // hit_point
    PyObject * field = NULL;
    field = interface__msg__point3_d__convert_to_py(&ros_message->hit_point);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "hit_point", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
