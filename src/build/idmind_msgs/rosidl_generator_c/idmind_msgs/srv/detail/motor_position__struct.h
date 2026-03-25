// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from idmind_msgs:srv/MotorPosition.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__MOTOR_POSITION__STRUCT_H_
#define IDMIND_MSGS__SRV__DETAIL__MOTOR_POSITION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'pose'
#include "geometry_msgs/msg/detail/pose__struct.h"

/// Struct defined in srv/MotorPosition in the package idmind_msgs.
typedef struct idmind_msgs__srv__MotorPosition_Request
{
  geometry_msgs__msg__Pose pose;
} idmind_msgs__srv__MotorPosition_Request;

// Struct for a sequence of idmind_msgs__srv__MotorPosition_Request.
typedef struct idmind_msgs__srv__MotorPosition_Request__Sequence
{
  idmind_msgs__srv__MotorPosition_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__srv__MotorPosition_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/MotorPosition in the package idmind_msgs.
typedef struct idmind_msgs__srv__MotorPosition_Response
{
  bool success;
} idmind_msgs__srv__MotorPosition_Response;

// Struct for a sequence of idmind_msgs__srv__MotorPosition_Response.
typedef struct idmind_msgs__srv__MotorPosition_Response__Sequence
{
  idmind_msgs__srv__MotorPosition_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} idmind_msgs__srv__MotorPosition_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__SRV__DETAIL__MOTOR_POSITION__STRUCT_H_
