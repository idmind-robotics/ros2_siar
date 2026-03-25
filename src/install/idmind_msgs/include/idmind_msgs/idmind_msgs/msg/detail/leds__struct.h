// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from idmind_msgs:msg/Leds.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__LEDS__STRUCT_H_
#define IDMIND_MSGS__MSG__DETAIL__LEDS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'red'
// Member 'green'
// Member 'blue'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in msg/Leds in the package idmind_msgs.
typedef struct idmind_msgs__msg__Leds
{
  rosidl_runtime_c__uint8__Sequence red;
  rosidl_runtime_c__uint8__Sequence green;
  rosidl_runtime_c__uint8__Sequence blue;
} idmind_msgs__msg__Leds;

// Struct for a sequence of idmind_msgs__msg__Leds.
typedef struct idmind_msgs__msg__Leds__Sequence
{
  idmind_msgs__msg__Leds * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__msg__Leds__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__MSG__DETAIL__LEDS__STRUCT_H_
