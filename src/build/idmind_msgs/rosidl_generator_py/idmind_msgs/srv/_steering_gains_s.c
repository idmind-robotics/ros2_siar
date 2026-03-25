// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from idmind_msgs:srv/SteeringGains.idl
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
#include "idmind_msgs/srv/detail/steering_gains__struct.h"
#include "idmind_msgs/srv/detail/steering_gains__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool idmind_msgs__srv__steering_gains__request__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[54];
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
    assert(strncmp("idmind_msgs.srv._steering_gains.SteeringGains_Request", full_classname_dest, 53) == 0);
  }
  idmind_msgs__srv__SteeringGains_Request * ros_message = _ros_message;
  {  // kp_p
    PyObject * field = PyObject_GetAttrString(_pymsg, "kp_p");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->kp_p = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // kd_p
    PyObject * field = PyObject_GetAttrString(_pymsg, "kd_p");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->kd_p = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // kp_v
    PyObject * field = PyObject_GetAttrString(_pymsg, "kp_v");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->kp_v = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // ki_v
    PyObject * field = PyObject_GetAttrString(_pymsg, "ki_v");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->ki_v = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * idmind_msgs__srv__steering_gains__request__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of SteeringGains_Request */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("idmind_msgs.srv._steering_gains");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "SteeringGains_Request");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  idmind_msgs__srv__SteeringGains_Request * ros_message = (idmind_msgs__srv__SteeringGains_Request *)raw_ros_message;
  {  // kp_p
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->kp_p);
    {
      int rc = PyObject_SetAttrString(_pymessage, "kp_p", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // kd_p
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->kd_p);
    {
      int rc = PyObject_SetAttrString(_pymessage, "kd_p", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // kp_v
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->kp_v);
    {
      int rc = PyObject_SetAttrString(_pymessage, "kp_v", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // ki_v
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->ki_v);
    {
      int rc = PyObject_SetAttrString(_pymessage, "ki_v", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}

#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
// already included above
// #include <Python.h>
// already included above
// #include <stdbool.h>
// already included above
// #include "numpy/ndarrayobject.h"
// already included above
// #include "rosidl_runtime_c/visibility_control.h"
// already included above
// #include "idmind_msgs/srv/detail/steering_gains__struct.h"
// already included above
// #include "idmind_msgs/srv/detail/steering_gains__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool idmind_msgs__srv__steering_gains__response__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[55];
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
    assert(strncmp("idmind_msgs.srv._steering_gains.SteeringGains_Response", full_classname_dest, 54) == 0);
  }
  idmind_msgs__srv__SteeringGains_Response * ros_message = _ros_message;
  {  // success
    PyObject * field = PyObject_GetAttrString(_pymsg, "success");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->success = (Py_True == field);
    Py_DECREF(field);
  }
  {  // msg
    PyObject * field = PyObject_GetAttrString(_pymsg, "msg");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->msg, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * idmind_msgs__srv__steering_gains__response__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of SteeringGains_Response */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("idmind_msgs.srv._steering_gains");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "SteeringGains_Response");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  idmind_msgs__srv__SteeringGains_Response * ros_message = (idmind_msgs__srv__SteeringGains_Response *)raw_ros_message;
  {  // success
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->success ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "success", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // msg
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->msg.data,
      strlen(ros_message->msg.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "msg", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
