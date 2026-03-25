// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from idmind_msgs:srv/PoleConfig.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__POLE_CONFIG__STRUCT_H_
#define IDMIND_MSGS__SRV__DETAIL__POLE_CONFIG__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/PoleConfig in the package idmind_msgs.
typedef struct idmind_msgs__srv__PoleConfig_Request
{
  uint8_t pole;
  bool active_high;
  bool active_low;
  bool red;
  bool green;
  bool blue;
} idmind_msgs__srv__PoleConfig_Request;

// Struct for a sequence of idmind_msgs__srv__PoleConfig_Request.
typedef struct idmind_msgs__srv__PoleConfig_Request__Sequence
{
  idmind_msgs__srv__PoleConfig_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__srv__PoleConfig_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/PoleConfig in the package idmind_msgs.
typedef struct idmind_msgs__srv__PoleConfig_Response
{
  bool success;
} idmind_msgs__srv__PoleConfig_Response;

// Struct for a sequence of idmind_msgs__srv__PoleConfig_Response.
typedef struct idmind_msgs__srv__PoleConfig_Response__Sequence
{
  idmind_msgs__srv__PoleConfig_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__srv__PoleConfig_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__SRV__DETAIL__POLE_CONFIG__STRUCT_H_
