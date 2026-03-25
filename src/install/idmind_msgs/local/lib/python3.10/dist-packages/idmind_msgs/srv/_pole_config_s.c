// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from idmind_msgs:srv/PoleConfig.idl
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
#include "idmind_msgs/srv/detail/pole_config__struct.h"
#include "idmind_msgs/srv/detail/pole_config__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool idmind_msgs__srv__pole_config__request__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[48];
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
    assert(strncmp("idmind_msgs.srv._pole_config.PoleConfig_Request", full_classname_dest, 47) == 0);
  }
  idmind_msgs__srv__PoleConfig_Request * ros_message = _ros_message;
  {  // pole
    PyObject * field = PyObject_GetAttrString(_pymsg, "pole");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->pole = (uint8_t)PyLong_AsUnsignedLong(field);
    Py_DECREF(field);
  }
  {  // active_high
    PyObject * field = PyObject_GetAttrString(_pymsg, "active_high");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->active_high = (Py_True == field);
    Py_DECREF(field);
  }
  {  // active_low
    PyObject * field = PyObject_GetAttrString(_pymsg, "active_low");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->active_low = (Py_True == field);
    Py_DECREF(field);
  }
  {  // red
    PyObject * field = PyObject_GetAttrString(_pymsg, "red");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->red = (Py_True == field);
    Py_DECREF(field);
  }
  {  // green
    PyObject * field = PyObject_GetAttrString(_pymsg, "green");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->green = (Py_True == field);
    Py_DECREF(field);
  }
  {  // blue
    PyObject * field = PyObject_GetAttrString(_pymsg, "blue");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->blue = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * idmind_msgs__srv__pole_config__request__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of PoleConfig_Request */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("idmind_msgs.srv._pole_config");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "PoleConfig_Request");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  idmind_msgs__srv__PoleConfig_Request * ros_message = (idmind_msgs__srv__PoleConfig_Request *)raw_ros_message;
  {  // pole
    PyObject * field = NULL;
    field = PyLong_FromUnsignedLong(ros_message->pole);
    {
      int rc = PyObject_SetAttrString(_pymessage, "pole", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // active_high
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->active_high ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "active_high", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // active_low
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->active_low ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "active_low", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // red
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->red ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "red", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // green
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->green ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "green", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // blue
    PyObject * field = NULL;
    field = PyBool_FromLong(ros_message->blue ? 1 : 0);
    {
      int rc = PyObject_SetAttrString(_pymessage, "blue", field);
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
// #include "idmind_msgs/srv/detail/pole_config__struct.h"
// already included above
// #include "idmind_msgs/srv/detail/pole_config__functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool idmind_msgs__srv__pole_config__response__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[49];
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
    assert(strncmp("idmind_msgs.srv._pole_config.PoleConfig_Response", full_classname_dest, 48) == 0);
  }
  idmind_msgs__srv__PoleConfig_Response * ros_message = _ros_message;
  {  // success
    PyObject * field = PyObject_GetAttrString(_pymsg, "success");
    if (!field) {
      return false;
    }
    assert(PyBool_Check(field));
    ros_message->success = (Py_True == field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * idmind_msgs__srv__pole_config__response__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of PoleConfig_Response */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("idmind_msgs.srv._pole_config");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "PoleConfig_Response");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  idmind_msgs__srv__PoleConfig_Response * ros_message = (idmind_msgs__srv__PoleConfig_Response *)raw_ros_message;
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

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
