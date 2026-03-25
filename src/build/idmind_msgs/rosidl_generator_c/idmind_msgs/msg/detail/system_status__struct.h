// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from idmind_msgs:msg/SystemStatus.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__SYSTEM_STATUS__STRUCT_H_
#define IDMIND_MSGS__MSG__DETAIL__SYSTEM_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/SystemStatus in the package idmind_msgs.
typedef struct idmind_msgs__msg__SystemStatus
{
  bool driver_enabled;
  bool driver_halted;
  bool driver_reset;
  int16_t driver_faults;
} idmind_msgs__msg__SystemStatus;

// Struct for a sequence of idmind_msgs__msg__SystemStatus.
typedef struct idmind_msgs__msg__SystemStatus__Sequence
{
  idmind_msgs__msg__SystemStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__msg__SystemStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__MSG__DETAIL__SYSTEM_STATUS__STRUCT_H_
