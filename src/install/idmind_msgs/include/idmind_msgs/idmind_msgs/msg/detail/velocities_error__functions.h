// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from idmind_msgs:msg/VelocitiesError.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__FUNCTIONS_H_
#define IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "idmind_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "idmind_msgs/msg/detail/velocities_error__struct.h"

/// Initialize msg/VelocitiesError message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * idmind_msgs__msg__VelocitiesError
 * )) before or use
 * idmind_msgs__msg__VelocitiesError__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__msg__VelocitiesError__init(idmind_msgs__msg__VelocitiesError * msg);

/// Finalize msg/VelocitiesError message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__msg__VelocitiesError__fini(idmind_msgs__msg__VelocitiesError * msg);

/// Create msg/VelocitiesError message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * idmind_msgs__msg__VelocitiesError__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
idmind_msgs__msg__VelocitiesError *
idmind_msgs__msg__VelocitiesError__create();

/// Destroy msg/VelocitiesError message.
/**
 * It calls
 * idmind_msgs__msg__VelocitiesError__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__msg__VelocitiesError__destroy(idmind_msgs__msg__VelocitiesError * msg);

/// Check for msg/VelocitiesError message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__msg__VelocitiesError__are_equal(const idmind_msgs__msg__VelocitiesError * lhs, const idmind_msgs__msg__VelocitiesError * rhs);

/// Copy a msg/VelocitiesError message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__msg__VelocitiesError__copy(
  const idmind_msgs__msg__VelocitiesError * input,
  idmind_msgs__msg__VelocitiesError * output);

/// Initialize array of msg/VelocitiesError messages.
/**
 * It allocates the memory for the number of elements and calls
 * idmind_msgs__msg__VelocitiesError__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__msg__VelocitiesError__Sequence__init(idmind_msgs__msg__VelocitiesError__Sequence * array, size_t size);

/// Finalize array of msg/VelocitiesError messages.
/**
 * It calls
 * idmind_msgs__msg__VelocitiesError__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__msg__VelocitiesError__Sequence__fini(idmind_msgs__msg__VelocitiesError__Sequence * array);

/// Create array of msg/VelocitiesError messages.
/**
 * It allocates the memory for the array and calls
 * idmind_msgs__msg__VelocitiesError__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
idmind_msgs__msg__VelocitiesError__Sequence *
idmind_msgs__msg__VelocitiesError__Sequence__create(size_t size);

/// Destroy array of msg/VelocitiesError messages.
/**
 * It calls
 * idmind_msgs__msg__VelocitiesError__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__msg__VelocitiesError__Sequence__destroy(idmind_msgs__msg__VelocitiesError__Sequence * array);

/// Check for msg/VelocitiesError message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__msg__VelocitiesError__Sequence__are_equal(const idmind_msgs__msg__VelocitiesError__Sequence * lhs, const idmind_msgs__msg__VelocitiesError__Sequence * rhs);

/// Copy an array of msg/VelocitiesError messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__msg__VelocitiesError__Sequence__copy(
  const idmind_msgs__msg__VelocitiesError__Sequence * input,
  idmind_msgs__msg__VelocitiesError__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__FUNCTIONS_H_
