// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from idmind_msgs:msg/Leds.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "idmind_msgs/msg/detail/leds__rosidl_typesupport_introspection_c.h"
#include "idmind_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "idmind_msgs/msg/detail/leds__functions.h"
#include "idmind_msgs/msg/detail/leds__struct.h"


// Include directives for member types
// Member `red`
// Member `green`
// Member `blue`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__Leds_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  idmind_msgs__msg__Leds__init(message_memory);
}

void idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__Leds_fini_function(void * message_memory)
{
  idmind_msgs__msg__Leds__fini(message_memory);
}

size_t idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__size_function__Leds__red(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_const_function__Leds__red(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_function__Leds__red(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__fetch_function__Leds__red(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_const_function__Leds__red(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__assign_function__Leds__red(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_function__Leds__red(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__resize_function__Leds__red(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__size_function__Leds__green(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_const_function__Leds__green(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_function__Leds__green(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__fetch_function__Leds__green(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_const_function__Leds__green(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__assign_function__Leds__green(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_function__Leds__green(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__resize_function__Leds__green(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

size_t idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__size_function__Leds__blue(
  const void * untyped_member)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return member->size;
}

const void * idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_const_function__Leds__blue(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__uint8__Sequence * member =
    (const rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void * idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_function__Leds__blue(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  return &member->data[index];
}

void idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__fetch_function__Leds__blue(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const uint8_t * item =
    ((const uint8_t *)
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_const_function__Leds__blue(untyped_member, index));
  uint8_t * value =
    (uint8_t *)(untyped_value);
  *value = *item;
}

void idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__assign_function__Leds__blue(
  void * untyped_member, size_t index, const void * untyped_value)
{
  uint8_t * item =
    ((uint8_t *)
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_function__Leds__blue(untyped_member, index));
  const uint8_t * value =
    (const uint8_t *)(untyped_value);
  *item = *value;
}

bool idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__resize_function__Leds__blue(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__uint8__Sequence * member =
    (rosidl_runtime_c__uint8__Sequence *)(untyped_member);
  rosidl_runtime_c__uint8__Sequence__fini(member);
  return rosidl_runtime_c__uint8__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__Leds_message_member_array[3] = {
  {
    "red",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__msg__Leds, red),  // bytes offset in struct
    NULL,  // default value
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__size_function__Leds__red,  // size() function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_const_function__Leds__red,  // get_const(index) function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_function__Leds__red,  // get(index) function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__fetch_function__Leds__red,  // fetch(index, &value) function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__assign_function__Leds__red,  // assign(index, value) function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__resize_function__Leds__red  // resize(index) function pointer
  },
  {
    "green",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__msg__Leds, green),  // bytes offset in struct
    NULL,  // default value
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__size_function__Leds__green,  // size() function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_const_function__Leds__green,  // get_const(index) function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_function__Leds__green,  // get(index) function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__fetch_function__Leds__green,  // fetch(index, &value) function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__assign_function__Leds__green,  // assign(index, value) function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__resize_function__Leds__green  // resize(index) function pointer
  },
  {
    "blue",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__msg__Leds, blue),  // bytes offset in struct
    NULL,  // default value
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__size_function__Leds__blue,  // size() function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_const_function__Leds__blue,  // get_const(index) function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__get_function__Leds__blue,  // get(index) function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__fetch_function__Leds__blue,  // fetch(index, &value) function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__assign_function__Leds__blue,  // assign(index, value) function pointer
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__resize_function__Leds__blue  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__Leds_message_members = {
  "idmind_msgs__msg",  // message namespace
  "Leds",  // message name
  3,  // number of fields
  sizeof(idmind_msgs__msg__Leds),
  idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__Leds_message_member_array,  // message members
  idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__Leds_init_function,  // function to initialize message memory (memory has to be allocated)
  idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__Leds_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__Leds_message_type_support_handle = {
  0,
  &idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__Leds_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_idmind_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, idmind_msgs, msg, Leds)() {
  if (!idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__Leds_message_type_support_handle.typesupport_identifier) {
    idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__Leds_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &idmind_msgs__msg__Leds__rosidl_typesupport_introspection_c__Leds_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
