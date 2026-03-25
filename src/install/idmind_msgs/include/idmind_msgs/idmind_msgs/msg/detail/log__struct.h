// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from idmind_msgs:msg/Log.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__LOG__STRUCT_H_
#define IDMIND_MSGS__MSG__DETAIL__LOG__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'origin_node'
// Member 'msg'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/Log in the package idmind_msgs.
typedef struct idmind_msgs__msg__Log
{
  double timestamp;
  rosidl_runtime_c__String origin_node;
  rosidl_runtime_c__String msg;
} idmind_msgs__msg__Log;

// Struct for a sequence of idmind_msgs__msg__Log.
typedef struct idmind_msgs__msg__Log__Sequence
{
  idmind_msgs__msg__Log * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__msg__Log__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__MSG__DETAIL__LOG__STRUCT_H_
