// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from idmind_msgs:msg/Voltages.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "idmind_msgs/msg/detail/voltages__rosidl_typesupport_introspection_c.h"
#include "idmind_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "idmind_msgs/msg/detail/voltages__functions.h"
#include "idmind_msgs/msg/detail/voltages__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void idmind_msgs__msg__Voltages__rosidl_typesupport_introspection_c__Voltages_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  idmind_msgs__msg__Voltages__init(message_memory);
}

void idmind_msgs__msg__Voltages__rosidl_typesupport_introspection_c__Voltages_fini_function(void * message_memory)
{
  idmind_msgs__msg__Voltages__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember idmind_msgs__msg__Voltages__rosidl_typesupport_introspection_c__Voltages_message_member_array[6] = {
  {
    "electronic_battery_voltage",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__msg__Voltages, electronic_battery_voltage),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "electronic_battery_current",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__msg__Voltages, electronic_battery_current),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "cable_power_voltage",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__msg__Voltages, cable_power_voltage),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "motor_battery_voltage",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__msg__Voltages, motor_battery_voltage),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "motor_battery_current",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__msg__Voltages, motor_battery_current),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "motor_power_status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__msg__Voltages, motor_power_status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers idmind_msgs__msg__Voltages__rosidl_typesupport_introspection_c__Voltages_message_members = {
  "idmind_msgs__msg",  // message namespace
  "Voltages",  // message name
  6,  // number of fields
  sizeof(idmind_msgs__msg__Voltages),
  idmind_msgs__msg__Voltages__rosidl_typesupport_introspection_c__Voltages_message_member_array,  // message members
  idmind_msgs__msg__Voltages__rosidl_typesupport_introspection_c__Voltages_init_function,  // function to initialize message memory (memory has to be allocated)
  idmind_msgs__msg__Voltages__rosidl_typesupport_introspection_c__Voltages_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t idmind_msgs__msg__Voltages__rosidl_typesupport_introspection_c__Voltages_message_type_support_handle = {
  0,
  &idmind_msgs__msg__Voltages__rosidl_typesupport_introspection_c__Voltages_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_idmind_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, idmind_msgs, msg, Voltages)() {
  if (!idmind_msgs__msg__Voltages__rosidl_typesupport_introspection_c__Voltages_message_type_support_handle.typesupport_identifier) {
    idmind_msgs__msg__Voltages__rosidl_typesupport_introspection_c__Voltages_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &idmind_msgs__msg__Voltages__rosidl_typesupport_introspection_c__Voltages_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
