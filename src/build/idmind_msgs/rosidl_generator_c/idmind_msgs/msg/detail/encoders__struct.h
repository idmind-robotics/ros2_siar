// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from idmind_msgs:msg/Encoders.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__ENCODERS__STRUCT_H_
#define IDMIND_MSGS__MSG__DETAIL__ENCODERS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/Encoders in the package idmind_msgs.
typedef struct idmind_msgs__msg__Encoders
{
  int32_t encoders[6];
} idmind_msgs__msg__Encoders;

// Struct for a sequence of idmind_msgs__msg__Encoders.
typedef struct idmind_msgs__msg__Encoders__Sequence
{
  idmind_msgs__msg__Encoders * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__msg__Encoders__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__MSG__DETAIL__ENCODERS__STRUCT_H_
