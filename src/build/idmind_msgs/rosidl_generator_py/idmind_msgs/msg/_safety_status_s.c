// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from idmind_msgs:msg/SafetyStatus.idl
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
#include "idmind_msgs/msg/detail/safety_status__struct.h"
#include "idmind_msgs/msg/detail/safety_status__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool idmind_msgs__msg__safety_status__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[44];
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
    assert(strncmp("idmind_msgs.msg._safety_status.SafetyStatus", full_classname_dest, 43) == 0);
  }
  idmind_msgs__msg__SafetyStatus * ros_message = _ros_message;
  {  // lidar_alert
    PyObject * field = PyObject_GetAttrString(_pymsg, "lidar_alert");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->lidar_alert = (Py_True == field);
    Py_DECREF(field);
  }
  {  // lidar_warning
    PyObject * field = PyObject_GetAttrString(_pymsg, "lidar_warning");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->lidar_warning = (Py_True == field);
    Py_DECREF(field);
  }
  {  // lidar_attention
    PyObject * field = PyObject_GetAttrString(_pymsg, "lidar_attention");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->lidar_attention = (Py_True == field);
    Py_DECREF(field);
  }
  {  // remote_enable
    PyObject * field = PyObject_GetAttrString(_pymsg, "remote_enable");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->remote_enable = (Py_True == field);
    Py_DECREF(field);
  }
  {  // front_bumper
    PyObject * field = PyObject_GetAttrString(_pymsg, "front_bumper");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->front_bumper = (Py_True == field);
    Py_DECREF(field);
  }
  {  // back_bumper
    PyObject * field = PyObject_GetAttrString(_pymsg, "back_bumper");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->back_bumper = (Py_True == field);
    Py_DECREF(field);
  }
  {  // steering_enable
    PyObject * field = PyObject_GetAttrString(_pymsg, "steering_enable");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->steering_enable = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * idmind_msgs__msg__safety_status__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of SafetyStatus */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("idmind_msgs.msg._safety_status");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "SafetyStatus");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  idmind_msgs__msg__SafetyStatus * ros_message = (idmind_msgs__msg__SafetyStatus *)raw_ros_message;
  {  // lidar_alert
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->lidar_alert ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "lidar_alert", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // lidar_warning
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->lidar_warning ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "lidar_warning", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // lidar_attention
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->lidar_attention ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "lidar_attention", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // remote_enable
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->remote_enable ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "remote_enable", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // front_bumper
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->front_bumper ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "front_bumper", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // back_bumper
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->back_bumper ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "back_bumper", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // steering_enable
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->steering_enable ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "steering_enable", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
