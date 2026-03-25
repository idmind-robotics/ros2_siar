// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from idmind_msgs:msg/Voltages.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__VOLTAGES__STRUCT_H_
#define IDMIND_MSGS__MSG__DETAIL__VOLTAGES__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/Voltages in the package idmind_msgs.
typedef struct idmind_msgs__msg__Voltages
{
  float electronic_battery_voltage;
  float electronic_battery_current;
  float cable_power_voltage;
  float motor_battery_voltage;
  float motor_battery_current;
  uint16_t motor_power_status;
} idmind_msgs__msg__Voltages;

// Struct for a sequence of idmind_msgs__msg__Voltages.
typedef struct idmind_msgs__msg__Voltages__Sequence
{
  idmind_msgs__msg__Voltages * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__msg__Voltages__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__MSG__DETAIL__VOLTAGES__STRUCT_H_
