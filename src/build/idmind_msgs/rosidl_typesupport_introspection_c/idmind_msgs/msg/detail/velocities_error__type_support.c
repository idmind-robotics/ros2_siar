// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from idmind_msgs:msg/VelocitiesError.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "idmind_msgs/msg/detail/velocities_error__rosidl_typesupport_introspection_c.h"
#include "idmind_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "idmind_msgs/msg/detail/velocities_error__functions.h"
#include "idmind_msgs/msg/detail/velocities_error__struct.h"


// Include directives for member types
// Member `velocities_error`
#include "std_msgs/msg/float64.h"
// Member `velocities_error`
#include "std_msgs/msg/detail/float64__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__VelocitiesError_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  idmind_msgs__msg__VelocitiesError__init(message_memory);
}

void idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__VelocitiesError_fini_function(void * message_memory)
{
  idmind_msgs__msg__VelocitiesError__fini(message_memory);
}

size_t idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__size_function__VelocitiesError__velocities_error(
  const void * untyped_member)
{
  (void)untyped_member;
  return 6;
}

const void * idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__get_const_function__VelocitiesError__velocities_error(
  const void * untyped_member, size_t index)
{
  const std_msgs__msg__Float64 * member =
    (const std_msgs__msg__Float64 *)(untyped_member);
  return &member[index];
}

void * idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__get_function__VelocitiesError__velocities_error(
  void * untyped_member, size_t index)
{
  std_msgs__msg__Float64 * member =
    (std_msgs__msg__Float64 *)(untyped_member);
  return &member[index];
}

void idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__fetch_function__VelocitiesError__velocities_error(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const std_msgs__msg__Float64 * item =
    ((const std_msgs__msg__Float64 *)
    idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__get_const_function__VelocitiesError__velocities_error(untyped_member, index));
  std_msgs__msg__Float64 * value =
    (std_msgs__msg__Float64 *)(untyped_value);
  *value = *item;
}

void idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__assign_function__VelocitiesError__velocities_error(
  void * untyped_member, size_t index, const void * untyped_value)
{
  std_msgs__msg__Float64 * item =
    ((std_msgs__msg__Float64 *)
    idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__get_function__VelocitiesError__velocities_error(untyped_member, index));
  const std_msgs__msg__Float64 * value =
    (const std_msgs__msg__Float64 *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__VelocitiesError_message_member_array[1] = {
  {
    "velocities_error",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    6,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__msg__VelocitiesError, velocities_error),  // bytes offset in struct
    NULL,  // default value
    idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__size_function__VelocitiesError__velocities_error,  // size() function pointer
    idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__get_const_function__VelocitiesError__velocities_error,  // get_const(index) function pointer
    idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__get_function__VelocitiesError__velocities_error,  // get(index) function pointer
    idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__fetch_function__VelocitiesError__velocities_error,  // fetch(index, &value) function pointer
    idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__assign_function__VelocitiesError__velocities_error,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__VelocitiesError_message_members = {
  "idmind_msgs__msg",  // message namespace
  "VelocitiesError",  // message name
  1,  // number of fields
  sizeof(idmind_msgs__msg__VelocitiesError),
  idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__VelocitiesError_message_member_array,  // message members
  idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__VelocitiesError_init_function,  // function to initialize message memory (memory has to be allocated)
  idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__VelocitiesError_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__VelocitiesError_message_type_support_handle = {
  0,
  &idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__VelocitiesError_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_idmind_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, idmind_msgs, msg, VelocitiesError)() {
  idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__VelocitiesError_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Float64)();
  if (!idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__VelocitiesError_message_type_support_handle.typesupport_identifier) {
    idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__VelocitiesError_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &idmind_msgs__msg__VelocitiesError__rosidl_typesupport_introspection_c__VelocitiesError_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
