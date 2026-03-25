// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from idmind_msgs:msg/Obstacles.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "idmind_msgs/msg/detail/obstacles__rosidl_typesupport_introspection_c.h"
#include "idmind_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "idmind_msgs/msg/detail/obstacles__functions.h"
#include "idmind_msgs/msg/detail/obstacles__struct.h"


// Include directives for member types
// Member `obstacles`
#include "geometry_msgs/msg/pose_stamped.h"
// Member `obstacles`
#include "geometry_msgs/msg/detail/pose_stamped__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__Obstacles_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  idmind_msgs__msg__Obstacles__init(message_memory);
}

void idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__Obstacles_fini_function(void * message_memory)
{
  idmind_msgs__msg__Obstacles__fini(message_memory);
}

size_t idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__size_function__Obstacles__obstacles(
  const void * untyped_member)
{
  const geometry_msgs__msg__PoseStamped__Sequence * member =
    (const geometry_msgs__msg__PoseStamped__Sequence *)(untyped_member);
  return member->size;
}

const void * idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__get_const_function__Obstacles__obstacles(
  const void * untyped_member, size_t index)
{
  const geometry_msgs__msg__PoseStamped__Sequence * member =
    (const geometry_msgs__msg__PoseStamped__Sequence *)(untyped_member);
  return &member->data[index];
}

void * idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__get_function__Obstacles__obstacles(
  void * untyped_member, size_t index)
{
  geometry_msgs__msg__PoseStamped__Sequence * member =
    (geometry_msgs__msg__PoseStamped__Sequence *)(untyped_member);
  return &member->data[index];
}

void idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__fetch_function__Obstacles__obstacles(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const geometry_msgs__msg__PoseStamped * item =
    ((const geometry_msgs__msg__PoseStamped *)
    idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__get_const_function__Obstacles__obstacles(untyped_member, index));
  geometry_msgs__msg__PoseStamped * value =
    (geometry_msgs__msg__PoseStamped *)(untyped_value);
  *value = *item;
}

void idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__assign_function__Obstacles__obstacles(
  void * untyped_member, size_t index, const void * untyped_value)
{
  geometry_msgs__msg__PoseStamped * item =
    ((geometry_msgs__msg__PoseStamped *)
    idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__get_function__Obstacles__obstacles(untyped_member, index));
  const geometry_msgs__msg__PoseStamped * value =
    (const geometry_msgs__msg__PoseStamped *)(untyped_value);
  *item = *value;
}

bool idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__resize_function__Obstacles__obstacles(
  void * untyped_member, size_t size)
{
  geometry_msgs__msg__PoseStamped__Sequence * member =
    (geometry_msgs__msg__PoseStamped__Sequence *)(untyped_member);
  geometry_msgs__msg__PoseStamped__Sequence__fini(member);
  return geometry_msgs__msg__PoseStamped__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__Obstacles_message_member_array[1] = {
  {
    "obstacles",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__msg__Obstacles, obstacles),  // bytes offset in struct
    NULL,  // default value
    idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__size_function__Obstacles__obstacles,  // size() function pointer
    idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__get_const_function__Obstacles__obstacles,  // get_const(index) function pointer
    idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__get_function__Obstacles__obstacles,  // get(index) function pointer
    idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__fetch_function__Obstacles__obstacles,  // fetch(index, &value) function pointer
    idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__assign_function__Obstacles__obstacles,  // assign(index, value) function pointer
    idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__resize_function__Obstacles__obstacles  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__Obstacles_message_members = {
  "idmind_msgs__msg",  // message namespace
  "Obstacles",  // message name
  1,  // number of fields
  sizeof(idmind_msgs__msg__Obstacles),
  idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__Obstacles_message_member_array,  // message members
  idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__Obstacles_init_function,  // function to initialize message memory (memory has to be allocated)
  idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__Obstacles_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__Obstacles_message_type_support_handle = {
  0,
  &idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__Obstacles_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_idmind_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, idmind_msgs, msg, Obstacles)() {
  idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__Obstacles_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, geometry_msgs, msg, PoseStamped)();
  if (!idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__Obstacles_message_type_support_handle.typesupport_identifier) {
    idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__Obstacles_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &idmind_msgs__msg__Obstacles__rosidl_typesupport_introspection_c__Obstacles_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
