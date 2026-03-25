// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from idmind_msgs:srv/SteeringGains.idl
// generated code does not contain a copyright notice
#include "idmind_msgs/srv/detail/steering_gains__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "idmind_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "idmind_msgs/srv/detail/steering_gains__struct.h"
#include "idmind_msgs/srv/detail/steering_gains__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif


// forward declare type support functions


using _SteeringGains_Request__ros_msg_type = idmind_msgs__srv__SteeringGains_Request;

static bool _SteeringGains_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _SteeringGains_Request__ros_msg_type * ros_message = static_cast<const _SteeringGains_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: kp_p
  {
    cdr << ros_message->kp_p;
  }

  // Field name: kd_p
  {
    cdr << ros_message->kd_p;
  }

  // Field name: kp_v
  {
    cdr << ros_message->kp_v;
  }

  // Field name: ki_v
  {
    cdr << ros_message->ki_v;
  }

  return true;
}

static bool _SteeringGains_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _SteeringGains_Request__ros_msg_type * ros_message = static_cast<_SteeringGains_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: kp_p
  {
    cdr >> ros_message->kp_p;
  }

  // Field name: kd_p
  {
    cdr >> ros_message->kd_p;
  }

  // Field name: kp_v
  {
    cdr >> ros_message->kp_v;
  }

  // Field name: ki_v
  {
    cdr >> ros_message->ki_v;
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_idmind_msgs
size_t get_serialized_size_idmind_msgs__srv__SteeringGains_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SteeringGains_Request__ros_msg_type * ros_message = static_cast<const _SteeringGains_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name kp_p
  {
    size_t item_size = sizeof(ros_message->kp_p);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name kd_p
  {
    size_t item_size = sizeof(ros_message->kd_p);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name kp_v
  {
    size_t item_size = sizeof(ros_message->kp_v);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name ki_v
  {
    size_t item_size = sizeof(ros_message->ki_v);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _SteeringGains_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_idmind_msgs__srv__SteeringGains_Request(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_idmind_msgs
size_t max_serialized_size_idmind_msgs__srv__SteeringGains_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: kp_p
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: kd_p
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: kp_v
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: ki_v
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = idmind_msgs__srv__SteeringGains_Request;
    is_plain =
      (
      offsetof(DataType, ki_v) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _SteeringGains_Request__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_idmind_msgs__srv__SteeringGains_Request(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_SteeringGains_Request = {
  "idmind_msgs::srv",
  "SteeringGains_Request",
  _SteeringGains_Request__cdr_serialize,
  _SteeringGains_Request__cdr_deserialize,
  _SteeringGains_Request__get_serialized_size,
  _SteeringGains_Request__max_serialized_size
};

static rosidl_message_type_support_t _SteeringGains_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_SteeringGains_Request,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, idmind_msgs, srv, SteeringGains_Request)() {
  return &_SteeringGains_Request__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "idmind_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "idmind_msgs/srv/detail/steering_gains__struct.h"
// already included above
// #include "idmind_msgs/srv/detail/steering_gains__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/string.h"  // msg
#include "rosidl_runtime_c/string_functions.h"  // msg

// forward declare type support functions


using _SteeringGains_Response__ros_msg_type = idmind_msgs__srv__SteeringGains_Response;

static bool _SteeringGains_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _SteeringGains_Response__ros_msg_type * ros_message = static_cast<const _SteeringGains_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: success
  {
    cdr << (ros_message->success ? true : false);
  }

  // Field name: msg
  {
    const rosidl_runtime_c__String * str = &ros_message->msg;
    if (str->capacity == 0 || str->capacity <= str->size) {
      fprintf(stderr, "string capacity not greater than size\n");
      return false;
    }
    if (str->data[str->size] != '\0') {
      fprintf(stderr, "string not null-terminated\n");
      return false;
    }
    cdr << str->data;
  }

  return true;
}

static bool _SteeringGains_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _SteeringGains_Response__ros_msg_type * ros_message = static_cast<_SteeringGains_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: success
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->success = tmp ? true : false;
  }

  // Field name: msg
  {
    std::string tmp;
    cdr >> tmp;
    if (!ros_message->msg.data) {
      rosidl_runtime_c__String__init(&ros_message->msg);
    }
    bool succeeded = rosidl_runtime_c__String__assign(
      &ros_message->msg,
      tmp.c_str());
    if (!succeeded) {
      fprintf(stderr, "failed to assign string into field 'msg'\n");
      return false;
    }
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_idmind_msgs
size_t get_serialized_size_idmind_msgs__srv__SteeringGains_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _SteeringGains_Response__ros_msg_type * ros_message = static_cast<const _SteeringGains_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name success
  {
    size_t item_size = sizeof(ros_message->success);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // field.name msg
  current_alignment += padding +
    eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
    (ros_message->msg.size + 1);

  return current_alignment - initial_alignment;
}

static uint32_t _SteeringGains_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_idmind_msgs__srv__SteeringGains_Response(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_idmind_msgs
size_t max_serialized_size_idmind_msgs__srv__SteeringGains_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: success
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // member: msg
  {
    size_t array_size = 1;

    full_bounded = false;
    is_plain = false;
    for (size_t index = 0; index < array_size; ++index) {
      current_alignment += padding +
        eprosima::fastcdr::Cdr::alignment(current_alignment, padding) +
        1;
    }
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = idmind_msgs__srv__SteeringGains_Response;
    is_plain =
      (
      offsetof(DataType, msg) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _SteeringGains_Response__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_idmind_msgs__srv__SteeringGains_Response(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_SteeringGains_Response = {
  "idmind_msgs::srv",
  "SteeringGains_Response",
  _SteeringGains_Response__cdr_serialize,
  _SteeringGains_Response__cdr_deserialize,
  _SteeringGains_Response__get_serialized_size,
  _SteeringGains_Response__max_serialized_size
};

static rosidl_message_type_support_t _SteeringGains_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_SteeringGains_Response,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, idmind_msgs, srv, SteeringGains_Response)() {
  return &_SteeringGains_Response__type_support;
}

#if defined(__cplusplus)
}
#endif

#include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "idmind_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "idmind_msgs/srv/steering_gains.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t SteeringGains__callbacks = {
  "idmind_msgs::srv",
  "SteeringGains",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, idmind_msgs, srv, SteeringGains_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, idmind_msgs, srv, SteeringGains_Response)(),
};

static rosidl_service_type_support_t SteeringGains__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &SteeringGains__callbacks,
  get_service_typesupport_handle_function,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, idmind_msgs, srv, SteeringGains)() {
  return &SteeringGains__handle;
}

#if defined(__cplusplus)
}
#endif
