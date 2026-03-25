// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from idmind_msgs:msg/SafetyStatus.idl
// generated code does not contain a copyright notice
#include "idmind_msgs/msg/detail/safety_status__rosidl_typesupport_fastrtps_cpp.hpp"
#include "idmind_msgs/msg/detail/safety_status__struct.hpp"

#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions

namespace idmind_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_idmind_msgs
cdr_serialize(
  const idmind_msgs::msg::SafetyStatus & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: lidar_alert
  cdr << (ros_message.lidar_alert ? true : false);
  // Member: lidar_warning
  cdr << (ros_message.lidar_warning ? true : false);
  // Member: lidar_attention
  cdr << (ros_message.lidar_attention ? true : false);
  // Member: remote_enable
  cdr << (ros_message.remote_enable ? true : false);
  // Member: front_bumper
  cdr << (ros_message.front_bumper ? true : false);
  // Member: back_bumper
  cdr << (ros_message.back_bumper ? true : false);
  // Member: steering_enable
  cdr << (ros_message.steering_enable ? true : false);
  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_idmind_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  idmind_msgs::msg::SafetyStatus & ros_message)
{
  // Member: lidar_alert
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.lidar_alert = tmp ? true : false;
  }

  // Member: lidar_warning
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.lidar_warning = tmp ? true : false;
  }

  // Member: lidar_attention
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.lidar_attention = tmp ? true : false;
  }

  // Member: remote_enable
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.remote_enable = tmp ? true : false;
  }

  // Member: front_bumper
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.front_bumper = tmp ? true : false;
  }

  // Member: back_bumper
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.back_bumper = tmp ? true : false;
  }

  // Member: steering_enable
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.steering_enable = tmp ? true : false;
  }

  return true;
}  // NOLINT(readability/fn_size)

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_idmind_msgs
get_serialized_size(
  const idmind_msgs::msg::SafetyStatus & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: lidar_alert
  {
    size_t item_size = sizeof(ros_message.lidar_alert);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: lidar_warning
  {
    size_t item_size = sizeof(ros_message.lidar_warning);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: lidar_attention
  {
    size_t item_size = sizeof(ros_message.lidar_attention);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: remote_enable
  {
    size_t item_size = sizeof(ros_message.remote_enable);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: front_bumper
  {
    size_t item_size = sizeof(ros_message.front_bumper);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: back_bumper
  {
    size_t item_size = sizeof(ros_message.back_bumper);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }
  // Member: steering_enable
  {
    size_t item_size = sizeof(ros_message.steering_enable);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_idmind_msgs
max_serialized_size_SafetyStatus(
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


  // Member: lidar_alert
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: lidar_warning
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: lidar_attention
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: remote_enable
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: front_bumper
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: back_bumper
  {
    size_t array_size = 1;

    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: steering_enable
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
    using DataType = idmind_msgs::msg::SafetyStatus;
    is_plain =
      (
      offsetof(DataType, steering_enable) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static bool _SafetyStatus__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const idmind_msgs::msg::SafetyStatus *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _SafetyStatus__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<idmind_msgs::msg::SafetyStatus *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _SafetyStatus__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const idmind_msgs::msg::SafetyStatus *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _SafetyStatus__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_SafetyStatus(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _SafetyStatus__callbacks = {
  "idmind_msgs::msg",
  "SafetyStatus",
  _SafetyStatus__cdr_serialize,
  _SafetyStatus__cdr_deserialize,
  _SafetyStatus__get_serialized_size,
  _SafetyStatus__max_serialized_size
};

static rosidl_message_type_support_t _SafetyStatus__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_SafetyStatus__callbacks,
  get_message_typesupport_handle_function,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace idmind_msgs

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_idmind_msgs
const rosidl_message_type_support_t *
get_message_type_support_handle<idmind_msgs::msg::SafetyStatus>()
{
  return &idmind_msgs::msg::typesupport_fastrtps_cpp::_SafetyStatus__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, idmind_msgs, msg, SafetyStatus)() {
  return &idmind_msgs::msg::typesupport_fastrtps_cpp::_SafetyStatus__handle;
}

#ifdef __cplusplus
}
#endif
