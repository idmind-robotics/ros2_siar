// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from idmind_msgs:srv/MotorPosition.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__MOTOR_POSITION__FUNCTIONS_H_
#define IDMIND_MSGS__SRV__DETAIL__MOTOR_POSITION__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "idmind_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "idmind_msgs/srv/detail/motor_position__struct.h"

/// Initialize srv/MotorPosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * idmind_msgs__srv__MotorPosition_Request
 * )) before or use
 * idmind_msgs__srv__MotorPosition_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__srv__MotorPosition_Request__init(idmind_msgs__srv__MotorPosition_Request * msg);

/// Finalize srv/MotorPosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__srv__MotorPosition_Request__fini(idmind_msgs__srv__MotorPosition_Request * msg);

/// Create srv/MotorPosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * idmind_msgs__srv__MotorPosition_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
idmind_msgs__srv__MotorPosition_Request *
idmind_msgs__srv__MotorPosition_Request__create();

/// Destroy srv/MotorPosition message.
/**
 * It calls
 * idmind_msgs__srv__MotorPosition_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__srv__MotorPosition_Request__destroy(idmind_msgs__srv__MotorPosition_Request * msg);

/// Check for srv/MotorPosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__srv__MotorPosition_Request__are_equal(const idmind_msgs__srv__MotorPosition_Request * lhs, const idmind_msgs__srv__MotorPosition_Request * rhs);

/// Copy a srv/MotorPosition message.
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
idmind_msgs__srv__MotorPosition_Request__copy(
  const idmind_msgs__srv__MotorPosition_Request * input,
  idmind_msgs__srv__MotorPosition_Request * output);

/// Initialize array of srv/MotorPosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * idmind_msgs__srv__MotorPosition_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__srv__MotorPosition_Request__Sequence__init(idmind_msgs__srv__MotorPosition_Request__Sequence * array, size_t size);

/// Finalize array of srv/MotorPosition messages.
/**
 * It calls
 * idmind_msgs__srv__MotorPosition_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__srv__MotorPosition_Request__Sequence__fini(idmind_msgs__srv__MotorPosition_Request__Sequence * array);

/// Create array of srv/MotorPosition messages.
/**
 * It allocates the memory for the array and calls
 * idmind_msgs__srv__MotorPosition_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
idmind_msgs__srv__MotorPosition_Request__Sequence *
idmind_msgs__srv__MotorPosition_Request__Sequence__create(size_t size);

/// Destroy array of srv/MotorPosition messages.
/**
 * It calls
 * idmind_msgs__srv__MotorPosition_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__srv__MotorPosition_Request__Sequence__destroy(idmind_msgs__srv__MotorPosition_Request__Sequence * array);

/// Check for srv/MotorPosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__srv__MotorPosition_Request__Sequence__are_equal(const idmind_msgs__srv__MotorPosition_Request__Sequence * lhs, const idmind_msgs__srv__MotorPosition_Request__Sequence * rhs);

/// Copy an array of srv/MotorPosition messages.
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
idmind_msgs__srv__MotorPosition_Request__Sequence__copy(
  const idmind_msgs__srv__MotorPosition_Request__Sequence * input,
  idmind_msgs__srv__MotorPosition_Request__Sequence * output);

/// Initialize srv/MotorPosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * idmind_msgs__srv__MotorPosition_Response
 * )) before or use
 * idmind_msgs__srv__MotorPosition_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__srv__MotorPosition_Response__init(idmind_msgs__srv__MotorPosition_Response * msg);

/// Finalize srv/MotorPosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__srv__MotorPosition_Response__fini(idmind_msgs__srv__MotorPosition_Response * msg);

/// Create srv/MotorPosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * idmind_msgs__srv__MotorPosition_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
idmind_msgs__srv__MotorPosition_Response *
idmind_msgs__srv__MotorPosition_Response__create();

/// Destroy srv/MotorPosition message.
/**
 * It calls
 * idmind_msgs__srv__MotorPosition_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__srv__MotorPosition_Response__destroy(idmind_msgs__srv__MotorPosition_Response * msg);

/// Check for srv/MotorPosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__srv__MotorPosition_Response__are_equal(const idmind_msgs__srv__MotorPosition_Response * lhs, const idmind_msgs__srv__MotorPosition_Response * rhs);

/// Copy a srv/MotorPosition message.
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
idmind_msgs__srv__MotorPosition_Response__copy(
  const idmind_msgs__srv__MotorPosition_Response * input,
  idmind_msgs__srv__MotorPosition_Response * output);

/// Initialize array of srv/MotorPosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * idmind_msgs__srv__MotorPosition_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__srv__MotorPosition_Response__Sequence__init(idmind_msgs__srv__MotorPosition_Response__Sequence * array, size_t size);

/// Finalize array of srv/MotorPosition messages.
/**
 * It calls
 * idmind_msgs__srv__MotorPosition_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__srv__MotorPosition_Response__Sequence__fini(idmind_msgs__srv__MotorPosition_Response__Sequence * array);

/// Create array of srv/MotorPosition messages.
/**
 * It allocates the memory for the array and calls
 * idmind_msgs__srv__MotorPosition_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
idmind_msgs__srv__MotorPosition_Response__Sequence *
idmind_msgs__srv__MotorPosition_Response__Sequence__create(size_t size);

/// Destroy array of srv/MotorPosition messages.
/**
 * It calls
 * idmind_msgs__srv__MotorPosition_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
void
idmind_msgs__srv__MotorPosition_Response__Sequence__destroy(idmind_msgs__srv__MotorPosition_Response__Sequence * array);

/// Check for srv/MotorPosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_idmind_msgs
bool
idmind_msgs__srv__MotorPosition_Response__Sequence__are_equal(const idmind_msgs__srv__MotorPosition_Response__Sequence * lhs, const idmind_msgs__srv__MotorPosition_Response__Sequence * rhs);

/// Copy an array of srv/MotorPosition messages.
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
idmind_msgs__srv__MotorPosition_Response__Sequence__copy(
  const idmind_msgs__srv__MotorPosition_Response__Sequence * input,
  idmind_msgs__srv__MotorPosition_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__SRV__DETAIL__MOTOR_POSITION__FUNCTIONS_H_
