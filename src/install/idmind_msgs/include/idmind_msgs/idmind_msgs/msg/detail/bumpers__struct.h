// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from idmind_msgs:msg/Bumpers.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__BUMPERS__STRUCT_H_
#define IDMIND_MSGS__MSG__DETAIL__BUMPERS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in msg/Bumpers in the package idmind_msgs.
typedef struct idmind_msgs__msg__Bumpers
{
  bool no;
  bool so;
  bool se;
  bool ne;
} idmind_msgs__msg__Bumpers;

// Struct for a sequence of idmind_msgs__msg__Bumpers.
typedef struct idmind_msgs__msg__Bumpers__Sequence
{
  idmind_msgs__msg__Bumpers * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__msg__Bumpers__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__MSG__DETAIL__BUMPERS__STRUCT_H_
