// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from idmind_msgs:msg/Bumpers.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__BUMPERS__FUNCTIONS_H_
#define IDMIND_MSGS__MSG__DETAIL__BUMPERS__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "idmind_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "idmind_msgs/msg/detail/bumpers__struct.h"

/// Initialize msg/Bumpers message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * idmind_msgs__msg__Bumpers
 * )) before or use
 * idmind_msgs__msg__Bumpers__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__msg__Bumpers__init(idmind_msgs__msg__Bumpers * msg);

/// Finalize msg/Bumpers message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__msg__Bumpers__fini(idmind_msgs__msg__Bumpers * msg);

/// Create msg/Bumpers message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * idmind_msgs__msg__Bumpers__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
idmind_msgs__msg__Bumpers *
idmind_msgs__msg__Bumpers__create();

/// Destroy msg/Bumpers message.
/**
 * It calls
 * idmind_msgs__msg__Bumpers__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__msg__Bumpers__destroy(idmind_msgs__msg__Bumpers * msg);

/// Check for msg/Bumpers message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__msg__Bumpers__are_equal(const idmind_msgs__msg__Bumpers * lhs, const idmind_msgs__msg__Bumpers * rhs);

/// Copy a msg/Bumpers message.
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
idmind_msgs__msg__Bumpers__copy(
  const idmind_msgs__msg__Bumpers * input,
  idmind_msgs__msg__Bumpers * output);

/// Initialize array of msg/Bumpers messages.
/**
 * It allocates the memory for the number of elements and calls
 * idmind_msgs__msg__Bumpers__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__msg__Bumpers__Sequence__init(idmind_msgs__msg__Bumpers__Sequence * array, size_t size);

/// Finalize array of msg/Bumpers messages.
/**
 * It calls
 * idmind_msgs__msg__Bumpers__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__msg__Bumpers__Sequence__fini(idmind_msgs__msg__Bumpers__Sequence * array);

/// Create array of msg/Bumpers messages.
/**
 * It allocates the memory for the array and calls
 * idmind_msgs__msg__Bumpers__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
idmind_msgs__msg__Bumpers__Sequence *
idmind_msgs__msg__Bumpers__Sequence__create(size_t size);

/// Destroy array of msg/Bumpers messages.
/**
 * It calls
 * idmind_msgs__msg__Bumpers__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__msg__Bumpers__Sequence__destroy(idmind_msgs__msg__Bumpers__Sequence * array);

/// Check for msg/Bumpers message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__msg__Bumpers__Sequence__are_equal(const idmind_msgs__msg__Bumpers__Sequence * lhs, const idmind_msgs__msg__Bumpers__Sequence * rhs);

/// Copy an array of msg/Bumpers messages.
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
idmind_msgs__msg__Bumpers__Sequence__copy(
  const idmind_msgs__msg__Bumpers__Sequence * input,
  idmind_msgs__msg__Bumpers__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__MSG__DETAIL__BUMPERS__FUNCTIONS_H_
