// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from idmind_msgs:srv/PoleConfig.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "idmind_msgs/srv/detail/pole_config__rosidl_typesupport_introspection_c.h"
#include "idmind_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "idmind_msgs/srv/detail/pole_config__functions.h"
#include "idmind_msgs/srv/detail/pole_config__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void idmind_msgs__srv__PoleConfig_Request__rosidl_typesupport_introspection_c__PoleConfig_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  idmind_msgs__srv__PoleConfig_Request__init(message_memory);
}

void idmind_msgs__srv__PoleConfig_Request__rosidl_typesupport_introspection_c__PoleConfig_Request_fini_function(void * message_memory)
{
  idmind_msgs__srv__PoleConfig_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember idmind_msgs__srv__PoleConfig_Request__rosidl_typesupport_introspection_c__PoleConfig_Request_message_member_array[6] = {
  {
    "pole",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__srv__PoleConfig_Request, pole),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "active_high",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__srv__PoleConfig_Request, active_high),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "active_low",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__srv__PoleConfig_Request, active_low),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "red",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__srv__PoleConfig_Request, red),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "green",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__srv__PoleConfig_Request, green),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "blue",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__srv__PoleConfig_Request, blue),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers idmind_msgs__srv__PoleConfig_Request__rosidl_typesupport_introspection_c__PoleConfig_Request_message_members = {
  "idmind_msgs__srv",  // message namespace
  "PoleConfig_Request",  // message name
  6,  // number of fields
  sizeof(idmind_msgs__srv__PoleConfig_Request),
  idmind_msgs__srv__PoleConfig_Request__rosidl_typesupport_introspection_c__PoleConfig_Request_message_member_array,  // message members
  idmind_msgs__srv__PoleConfig_Request__rosidl_typesupport_introspection_c__PoleConfig_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  idmind_msgs__srv__PoleConfig_Request__rosidl_typesupport_introspection_c__PoleConfig_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t idmind_msgs__srv__PoleConfig_Request__rosidl_typesupport_introspection_c__PoleConfig_Request_message_type_support_handle = {
  0,
  &idmind_msgs__srv__PoleConfig_Request__rosidl_typesupport_introspection_c__PoleConfig_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_idmind_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, idmind_msgs, srv, PoleConfig_Request)() {
  if (!idmind_msgs__srv__PoleConfig_Request__rosidl_typesupport_introspection_c__PoleConfig_Request_message_type_support_handle.typesupport_identifier) {
    idmind_msgs__srv__PoleConfig_Request__rosidl_typesupport_introspection_c__PoleConfig_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &idmind_msgs__srv__PoleConfig_Request__rosidl_typesupport_introspection_c__PoleConfig_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "idmind_msgs/srv/detail/pole_config__rosidl_typesupport_introspection_c.h"
// already included above
// #include "idmind_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "idmind_msgs/srv/detail/pole_config__functions.h"
// already included above
// #include "idmind_msgs/srv/detail/pole_config__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void idmind_msgs__srv__PoleConfig_Response__rosidl_typesupport_introspection_c__PoleConfig_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  idmind_msgs__srv__PoleConfig_Response__init(message_memory);
}

void idmind_msgs__srv__PoleConfig_Response__rosidl_typesupport_introspection_c__PoleConfig_Response_fini_function(void * message_memory)
{
  idmind_msgs__srv__PoleConfig_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember idmind_msgs__srv__PoleConfig_Response__rosidl_typesupport_introspection_c__PoleConfig_Response_message_member_array[1] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs__srv__PoleConfig_Response, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers idmind_msgs__srv__PoleConfig_Response__rosidl_typesupport_introspection_c__PoleConfig_Response_message_members = {
  "idmind_msgs__srv",  // message namespace
  "PoleConfig_Response",  // message name
  1,  // number of fields
  sizeof(idmind_msgs__srv__PoleConfig_Response),
  idmind_msgs__srv__PoleConfig_Response__rosidl_typesupport_introspection_c__PoleConfig_Response_message_member_array,  // message members
  idmind_msgs__srv__PoleConfig_Response__rosidl_typesupport_introspection_c__PoleConfig_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  idmind_msgs__srv__PoleConfig_Response__rosidl_typesupport_introspection_c__PoleConfig_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t idmind_msgs__srv__PoleConfig_Response__rosidl_typesupport_introspection_c__PoleConfig_Response_message_type_support_handle = {
  0,
  &idmind_msgs__srv__PoleConfig_Response__rosidl_typesupport_introspection_c__PoleConfig_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_idmind_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, idmind_msgs, srv, PoleConfig_Response)() {
  if (!idmind_msgs__srv__PoleConfig_Response__rosidl_typesupport_introspection_c__PoleConfig_Response_message_type_support_handle.typesupport_identifier) {
    idmind_msgs__srv__PoleConfig_Response__rosidl_typesupport_introspection_c__PoleConfig_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &idmind_msgs__srv__PoleConfig_Response__rosidl_typesupport_introspection_c__PoleConfig_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "idmind_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "idmind_msgs/srv/detail/pole_config__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers idmind_msgs__srv__detail__pole_config__rosidl_typesupport_introspection_c__PoleConfig_service_members = {
  "idmind_msgs__srv",  // service namespace
  "PoleConfig",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // idmind_msgs__srv__detail__pole_config__rosidl_typesupport_introspection_c__PoleConfig_Request_message_type_support_handle,
  NULL  // response message
  // idmind_msgs__srv__detail__pole_config__rosidl_typesupport_introspection_c__PoleConfig_Response_message_type_support_handle
};

static rosidl_service_type_support_t idmind_msgs__srv__detail__pole_config__rosidl_typesupport_introspection_c__PoleConfig_service_type_support_handle = {
  0,
  &idmind_msgs__srv__detail__pole_config__rosidl_typesupport_introspection_c__PoleConfig_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, idmind_msgs, srv, PoleConfig_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, idmind_msgs, srv, PoleConfig_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_idmind_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, idmind_msgs, srv, PoleConfig)() {
  if (!idmind_msgs__srv__detail__pole_config__rosidl_typesupport_introspection_c__PoleConfig_service_type_support_handle.typesupport_identifier) {
    idmind_msgs__srv__detail__pole_config__rosidl_typesupport_introspection_c__PoleConfig_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)idmind_msgs__srv__detail__pole_config__rosidl_typesupport_introspection_c__PoleConfig_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, idmind_msgs, srv, PoleConfig_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, idmind_msgs, srv, PoleConfig_Response)()->data;
  }

  return &idmind_msgs__srv__detail__pole_config__rosidl_typesupport_introspection_c__PoleConfig_service_type_support_handle;
}
