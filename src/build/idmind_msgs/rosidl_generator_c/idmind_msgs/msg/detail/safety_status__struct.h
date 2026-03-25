// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from idmind_msgs:msg/SafetyStatus.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__SAFETY_STATUS__STRUCT_H_
#define IDMIND_MSGS__MSG__DETAIL__SAFETY_STATUS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/SafetyStatus in the package idmind_msgs.
typedef struct idmind_msgs__msg__SafetyStatus
{
  bool lidar_alert;
  bool lidar_warning;
  bool lidar_attention;
  bool remote_enable;
  bool front_bumper;
  bool back_bumper;
  bool steering_enable;
} idmind_msgs__msg__SafetyStatus;

// Struct for a sequence of idmind_msgs__msg__SafetyStatus.
typedef struct idmind_msgs__msg__SafetyStatus__Sequence
{
  idmind_msgs__msg__SafetyStatus * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__msg__SafetyStatus__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__MSG__DETAIL__SAFETY_STATUS__STRUCT_H_
