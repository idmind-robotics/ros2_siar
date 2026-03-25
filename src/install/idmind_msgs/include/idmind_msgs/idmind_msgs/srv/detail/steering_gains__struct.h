// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from idmind_msgs:srv/SteeringGains.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__STEERING_GAINS__STRUCT_H_
#define IDMIND_MSGS__SRV__DETAIL__STEERING_GAINS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/SteeringGains in the package idmind_msgs.
typedef struct idmind_msgs__srv__SteeringGains_Request
{
  uint8_t kp_p;
  uint8_t kd_p;
  uint8_t kp_v;
  uint8_t ki_v;
} idmind_msgs__srv__SteeringGains_Request;

// Struct for a sequence of idmind_msgs__srv__SteeringGains_Request.
typedef struct idmind_msgs__srv__SteeringGains_Request__Sequence
{
  idmind_msgs__srv__SteeringGains_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__srv__SteeringGains_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'msg'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SteeringGains in the package idmind_msgs.
typedef struct idmind_msgs__srv__SteeringGains_Response
{
  bool success;
  rosidl_runtime_c__String msg;
} idmind_msgs__srv__SteeringGains_Response;

// Struct for a sequence of idmind_msgs__srv__SteeringGains_Response.
typedef struct idmind_msgs__srv__SteeringGains_Response__Sequence
{
  idmind_msgs__srv__SteeringGains_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__srv__SteeringGains_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__SRV__DETAIL__STEERING_GAINS__STRUCT_H_
