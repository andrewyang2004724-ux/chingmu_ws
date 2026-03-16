// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from tennis_interfaces:msg/BallPredictionsInfo.idl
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
#include "tennis_interfaces/msg/detail/ball_predictions_info__struct.h"
#include "tennis_interfaces/msg/detail/ball_predictions_info__functions.h"

#include "rosidl_runtime_c/primitives_sequence.h"
#include "rosidl_runtime_c/primitives_sequence_functions.h"

// Nested array functions includes
#include "tennis_interfaces/msg/detail/ball_receive_point__functions.h"
// end nested array functions include
ROSIDL_GENERATOR_C_IMPORT
bool std_msgs__msg__header__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * std_msgs__msg__header__convert_to_py(void * raw_ros_message);
ROSIDL_GENERATOR_C_IMPORT
bool geometry_msgs__msg__pose__convert_from_py(PyObject * _pymsg, void * _ros_message);
ROSIDL_GENERATOR_C_IMPORT
PyObject * geometry_msgs__msg__pose__convert_to_py(void * raw_ros_message);
bool tennis_interfaces__msg__ball_receive_point__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * tennis_interfaces__msg__ball_receive_point__convert_to_py(void * raw_ros_message);
bool tennis_interfaces__msg__ball_receive_point__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * tennis_interfaces__msg__ball_receive_point__convert_to_py(void * raw_ros_message);
bool tennis_interfaces__msg__ball_receive_point__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * tennis_interfaces__msg__ball_receive_point__convert_to_py(void * raw_ros_message);
bool tennis_interfaces__msg__ball_receive_point__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * tennis_interfaces__msg__ball_receive_point__convert_to_py(void * raw_ros_message);
bool tennis_interfaces__msg__ball_receive_point__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * tennis_interfaces__msg__ball_receive_point__convert_to_py(void * raw_ros_message);
bool tennis_interfaces__msg__ball_trajectory_points__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * tennis_interfaces__msg__ball_trajectory_points__convert_to_py(void * raw_ros_message);
bool tennis_interfaces__msg__ball_trajectory_points__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * tennis_interfaces__msg__ball_trajectory_points__convert_to_py(void * raw_ros_message);
bool tennis_interfaces__msg__point3_d_stamped__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * tennis_interfaces__msg__point3_d_stamped__convert_to_py(void * raw_ros_message);
bool tennis_interfaces__msg__point3_d_stamped__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * tennis_interfaces__msg__point3_d_stamped__convert_to_py(void * raw_ros_message);
bool tennis_interfaces__msg__point3_d_stamped__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * tennis_interfaces__msg__point3_d_stamped__convert_to_py(void * raw_ros_message);
bool tennis_interfaces__msg__point3_d_stamped__convert_from_py(PyObject * _pymsg, void * _ros_message);
PyObject * tennis_interfaces__msg__point3_d_stamped__convert_to_py(void * raw_ros_message);

ROSIDL_GENERATOR_C_EXPORT
bool tennis_interfaces__msg__ball_predictions_info__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[65];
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
    assert(strncmp("tennis_interfaces.msg._ball_predictions_info.BallPredictionsInfo", full_classname_dest, 64) == 0);
  }
  tennis_interfaces__msg__BallPredictionsInfo * ros_message = _ros_message;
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
  {  // traj_id
    PyObject * field = PyObject_GetAttrString(_pymsg, "traj_id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->traj_id = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // traj_type
    PyObject * field = PyObject_GetAttrString(_pymsg, "traj_type");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->traj_type = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // init_time_stamp
    PyObject * field = PyObject_GetAttrString(_pymsg, "init_time_stamp");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->init_time_stamp = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // last_time_stamp
    PyObject * field = PyObject_GetAttrString(_pymsg, "last_time_stamp");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->last_time_stamp = PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // robot_pose
    PyObject * field = PyObject_GetAttrString(_pymsg, "robot_pose");
    if (!field) {
      return false;
    }
    if (!geometry_msgs__msg__pose__convert_from_py(field, &ros_message->robot_pose)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // before_bounce_point
    PyObject * field = PyObject_GetAttrString(_pymsg, "before_bounce_point");
    if (!field) {
      return false;
    }
    PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'before_bounce_point'");
    if (!seq_field) {
      Py_DECREF(field);
      return false;
    }
    Py_ssize_t size = 3;
    tennis_interfaces__msg__BallReceivePoint * dest = ros_message->before_bounce_point;
    for (Py_ssize_t i = 0; i < size; ++i) {
      if (!tennis_interfaces__msg__ball_receive_point__convert_from_py(PySequence_Fast_GET_ITEM(seq_field, i), &dest[i])) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
    }
    Py_DECREF(seq_field);
    Py_DECREF(field);
  }
  {  // after_bounce_point_up
    PyObject * field = PyObject_GetAttrString(_pymsg, "after_bounce_point_up");
    if (!field) {
      return false;
    }
    PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'after_bounce_point_up'");
    if (!seq_field) {
      Py_DECREF(field);
      return false;
    }
    Py_ssize_t size = 3;
    tennis_interfaces__msg__BallReceivePoint * dest = ros_message->after_bounce_point_up;
    for (Py_ssize_t i = 0; i < size; ++i) {
      if (!tennis_interfaces__msg__ball_receive_point__convert_from_py(PySequence_Fast_GET_ITEM(seq_field, i), &dest[i])) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
    }
    Py_DECREF(seq_field);
    Py_DECREF(field);
  }
  {  // after_bounce_point_down
    PyObject * field = PyObject_GetAttrString(_pymsg, "after_bounce_point_down");
    if (!field) {
      return false;
    }
    PyObject * seq_field = PySequence_Fast(field, "expected a sequence in 'after_bounce_point_down'");
    if (!seq_field) {
      Py_DECREF(field);
      return false;
    }
    Py_ssize_t size = 3;
    tennis_interfaces__msg__BallReceivePoint * dest = ros_message->after_bounce_point_down;
    for (Py_ssize_t i = 0; i < size; ++i) {
      if (!tennis_interfaces__msg__ball_receive_point__convert_from_py(PySequence_Fast_GET_ITEM(seq_field, i), &dest[i])) {
        Py_DECREF(seq_field);
        Py_DECREF(field);
        return false;
      }
    }
    Py_DECREF(seq_field);
    Py_DECREF(field);
  }
  {  // on_ground_point
    PyObject * field = PyObject_GetAttrString(_pymsg, "on_ground_point");
    if (!field) {
      return false;
    }
    if (!tennis_interfaces__msg__ball_receive_point__convert_from_py(field, &ros_message->on_ground_point)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // bev_point
    PyObject * field = PyObject_GetAttrString(_pymsg, "bev_point");
    if (!field) {
      return false;
    }
    if (!tennis_interfaces__msg__ball_receive_point__convert_from_py(field, &ros_message->bev_point)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // position_points_in_robot_frame
    PyObject * field = PyObject_GetAttrString(_pymsg, "position_points_in_robot_frame");
    if (!field) {
      return false;
    }
    if (!tennis_interfaces__msg__ball_trajectory_points__convert_from_py(field, &ros_message->position_points_in_robot_frame)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // position_points_in_world_frame
    PyObject * field = PyObject_GetAttrString(_pymsg, "position_points_in_world_frame");
    if (!field) {
      return false;
    }
    if (!tennis_interfaces__msg__ball_trajectory_points__convert_from_py(field, &ros_message->position_points_in_world_frame)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // velocity_current
    PyObject * field = PyObject_GetAttrString(_pymsg, "velocity_current");
    if (!field) {
      return false;
    }
    if (!tennis_interfaces__msg__point3_d_stamped__convert_from_py(field, &ros_message->velocity_current)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // velocity_average
    PyObject * field = PyObject_GetAttrString(_pymsg, "velocity_average");
    if (!field) {
      return false;
    }
    if (!tennis_interfaces__msg__point3_d_stamped__convert_from_py(field, &ros_message->velocity_average)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // over_net_point
    PyObject * field = PyObject_GetAttrString(_pymsg, "over_net_point");
    if (!field) {
      return false;
    }
    if (!tennis_interfaces__msg__point3_d_stamped__convert_from_py(field, &ros_message->over_net_point)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // rotation_current
    PyObject * field = PyObject_GetAttrString(_pymsg, "rotation_current");
    if (!field) {
      return false;
    }
    if (!tennis_interfaces__msg__point3_d_stamped__convert_from_py(field, &ros_message->rotation_current)) {
      Py_DECREF(field);
      return false;
    }
    Py_DECREF(field);
  }
  {  // rotation_type
    PyObject * field = PyObject_GetAttrString(_pymsg, "rotation_type");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->rotation_type = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // rotation_speed
    PyObject * field = PyObject_GetAttrString(_pymsg, "rotation_speed");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->rotation_speed = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // hit_type
    PyObject * field = PyObject_GetAttrString(_pymsg, "hit_type");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->hit_type = PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * tennis_interfaces__msg__ball_predictions_info__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of BallPredictionsInfo */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("tennis_interfaces.msg._ball_predictions_info");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "BallPredictionsInfo");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  tennis_interfaces__msg__BallPredictionsInfo * ros_message = (tennis_interfaces__msg__BallPredictionsInfo *)raw_ros_message;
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
  {  // traj_id
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->traj_id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "traj_id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // traj_type
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->traj_type);
    {
      int rc = PyObject_SetAttrString(_pymessage, "traj_type", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // init_time_stamp
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->init_time_stamp);
    {
      int rc = PyObject_SetAttrString(_pymessage, "init_time_stamp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // last_time_stamp
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->last_time_stamp);
    {
      int rc = PyObject_SetAttrString(_pymessage, "last_time_stamp", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // robot_pose
    PyObject * field = NULL;
    field = geometry_msgs__msg__pose__convert_to_py(&ros_message->robot_pose);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "robot_pose", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // before_bounce_point
    PyObject * field = NULL;
    size_t size = 3;
    field = PyList_New(size);
    if (!field) {
      return NULL;
    }
    tennis_interfaces__msg__BallReceivePoint * item;
    for (size_t i = 0; i < size; ++i) {
      item = &(ros_message->before_bounce_point[i]);
      PyObject * pyitem = tennis_interfaces__msg__ball_receive_point__convert_to_py(item);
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
      int rc = PyObject_SetAttrString(_pymessage, "before_bounce_point", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // after_bounce_point_up
    PyObject * field = NULL;
    size_t size = 3;
    field = PyList_New(size);
    if (!field) {
      return NULL;
    }
    tennis_interfaces__msg__BallReceivePoint * item;
    for (size_t i = 0; i < size; ++i) {
      item = &(ros_message->after_bounce_point_up[i]);
      PyObject * pyitem = tennis_interfaces__msg__ball_receive_point__convert_to_py(item);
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
      int rc = PyObject_SetAttrString(_pymessage, "after_bounce_point_up", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // after_bounce_point_down
    PyObject * field = NULL;
    size_t size = 3;
    field = PyList_New(size);
    if (!field) {
      return NULL;
    }
    tennis_interfaces__msg__BallReceivePoint * item;
    for (size_t i = 0; i < size; ++i) {
      item = &(ros_message->after_bounce_point_down[i]);
      PyObject * pyitem = tennis_interfaces__msg__ball_receive_point__convert_to_py(item);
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
      int rc = PyObject_SetAttrString(_pymessage, "after_bounce_point_down", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // on_ground_point
    PyObject * field = NULL;
    field = tennis_interfaces__msg__ball_receive_point__convert_to_py(&ros_message->on_ground_point);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "on_ground_point", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // bev_point
    PyObject * field = NULL;
    field = tennis_interfaces__msg__ball_receive_point__convert_to_py(&ros_message->bev_point);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "bev_point", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // position_points_in_robot_frame
    PyObject * field = NULL;
    field = tennis_interfaces__msg__ball_trajectory_points__convert_to_py(&ros_message->position_points_in_robot_frame);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "position_points_in_robot_frame", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // position_points_in_world_frame
    PyObject * field = NULL;
    field = tennis_interfaces__msg__ball_trajectory_points__convert_to_py(&ros_message->position_points_in_world_frame);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "position_points_in_world_frame", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // velocity_current
    PyObject * field = NULL;
    field = tennis_interfaces__msg__point3_d_stamped__convert_to_py(&ros_message->velocity_current);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "velocity_current", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // velocity_average
    PyObject * field = NULL;
    field = tennis_interfaces__msg__point3_d_stamped__convert_to_py(&ros_message->velocity_average);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "velocity_average", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // over_net_point
    PyObject * field = NULL;
    field = tennis_interfaces__msg__point3_d_stamped__convert_to_py(&ros_message->over_net_point);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "over_net_point", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rotation_current
    PyObject * field = NULL;
    field = tennis_interfaces__msg__point3_d_stamped__convert_to_py(&ros_message->rotation_current);
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "rotation_current", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rotation_type
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->rotation_type);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rotation_type", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // rotation_speed
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->rotation_speed);
    {
      int rc = PyObject_SetAttrString(_pymessage, "rotation_speed", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // hit_type
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->hit_type);
    {
      int rc = PyObject_SetAttrString(_pymessage, "hit_type", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
