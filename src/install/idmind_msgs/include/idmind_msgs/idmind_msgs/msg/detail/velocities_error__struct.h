// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from idmind_msgs:msg/VelocitiesError.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__STRUCT_H_
#define IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'velocities_error'
#include "std_msgs/msg/detail/float64__struct.h"

/// Struct defined in msg/VelocitiesError in the package idmind_msgs.
typedef struct idmind_msgs__msg__VelocitiesError
{
  std_msgs__msg__Float64 velocities_error[6];
} idmind_msgs__msg__VelocitiesError;

// Struct for a sequence of idmind_msgs__msg__VelocitiesError.
typedef struct idmind_msgs__msg__VelocitiesError__Sequence
{
  idmind_msgs__msg__VelocitiesError * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__msg__VelocitiesError__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__STRUCT_H_
