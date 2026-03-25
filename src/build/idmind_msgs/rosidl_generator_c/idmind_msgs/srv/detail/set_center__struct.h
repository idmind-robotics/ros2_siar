// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from idmind_msgs:srv/SetCenter.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__SET_CENTER__STRUCT_H_
#define IDMIND_MSGS__SRV__DETAIL__SET_CENTER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/SetCenter in the package idmind_msgs.
typedef struct idmind_msgs__srv__SetCenter_Request
{
  float position;
} idmind_msgs__srv__SetCenter_Request;

// Struct for a sequence of idmind_msgs__srv__SetCenter_Request.
typedef struct idmind_msgs__srv__SetCenter_Request__Sequence
{
  idmind_msgs__srv__SetCenter_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__srv__SetCenter_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SetCenter in the package idmind_msgs.
typedef struct idmind_msgs__srv__SetCenter_Response
{
  bool success;
  rosidl_runtime_c__String message;
} idmind_msgs__srv__SetCenter_Response;

// Struct for a sequence of idmind_msgs__srv__SetCenter_Response.
typedef struct idmind_msgs__srv__SetCenter_Response__Sequence
{
  idmind_msgs__srv__SetCenter_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__srv__SetCenter_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__SRV__DETAIL__SET_CENTER__STRUCT_H_
