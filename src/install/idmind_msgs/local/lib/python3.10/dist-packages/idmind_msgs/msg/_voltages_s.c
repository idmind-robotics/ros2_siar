// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from idmind_msgs:msg/Voltages.idl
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
#include "idmind_msgs/msg/detail/voltages__struct.h"
#include "idmind_msgs/msg/detail/voltages__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool idmind_msgs__msg__voltages__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[35];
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
    assert(strncmp("idmind_msgs.msg._voltages.Voltages", full_classname_dest, 34) == 0);
  }
  idmind_msgs__msg__Voltages * ros_message = _ros_message;
  {  // electronic_battery_voltage
    PyObject * field = PyObject_GetAttrString(_pymsg, "electronic_battery_voltage");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->electronic_battery_voltage = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // electronic_battery_current
    PyObject * field = PyObject_GetAttrString(_pymsg, "electronic_battery_current");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->electronic_battery_current = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // cable_power_voltage
    PyObject * field = PyObject_GetAttrString(_pymsg, "cable_power_voltage");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->cable_power_voltage = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // motor_battery_voltage
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor_battery_voltage");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->motor_battery_voltage = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // motor_battery_current
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor_battery_current");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->motor_battery_current = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // motor_power_status
    PyObject * field = PyObject_GetAttrString(_pymsg, "motor_power_status");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->motor_power_status = (uint16_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * idmind_msgs__msg__voltages__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of Voltages */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("idmind_msgs.msg._voltages");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "Voltages");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  idmind_msgs__msg__Voltages * ros_message = (idmind_msgs__msg__Voltages *)raw_ros_message;
  {  // electronic_battery_voltage
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->electronic_battery_voltage);
    {
      int rc = PyObject_SetAttrString(_pymessage, "electronic_battery_voltage", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // electronic_battery_current
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->electronic_battery_current);
    {
      int rc = PyObject_SetAttrString(_pymessage, "electronic_battery_current", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // cable_power_voltage
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->cable_power_voltage);
    {
      int rc = PyObject_SetAttrString(_pymessage, "cable_power_voltage", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor_battery_voltage
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->motor_battery_voltage);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor_battery_voltage", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor_battery_current
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->motor_battery_current);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor_battery_current", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // motor_power_status
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->motor_power_status);
    {
      int rc = PyObject_SetAttrString(_pymessage, "motor_power_status", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
