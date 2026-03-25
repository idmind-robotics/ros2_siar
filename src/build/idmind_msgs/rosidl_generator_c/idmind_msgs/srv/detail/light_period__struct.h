// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from idmind_msgs:srv/LightPeriod.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__LIGHT_PERIOD__STRUCT_H_
#define IDMIND_MSGS__SRV__DETAIL__LIGHT_PERIOD__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/LightPeriod in the package idmind_msgs.
typedef struct idmind_msgs__srv__LightPeriod_Request
{
  uint16_t period;
  uint8_t duty_cycle;
} idmind_msgs__srv__LightPeriod_Request;

// Struct for a sequence of idmind_msgs__srv__LightPeriod_Request.
typedef struct idmind_msgs__srv__LightPeriod_Request__Sequence
{
  idmind_msgs__srv__LightPeriod_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__srv__LightPeriod_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/LightPeriod in the package idmind_msgs.
typedef struct idmind_msgs__srv__LightPeriod_Response
{
  bool success;
} idmind_msgs__srv__LightPeriod_Response;

// Struct for a sequence of idmind_msgs__srv__LightPeriod_Response.
typedef struct idmind_msgs__srv__LightPeriod_Response__Sequence
{
  idmind_msgs__srv__LightPeriod_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__srv__LightPeriod_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__SRV__DETAIL__LIGHT_PERIOD__STRUCT_H_
