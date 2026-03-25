// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__rosidl_typesupport_fastrtps_cpp.hpp.em
// with input from idmind_msgs:msg/VelocitiesError.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
#define IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_

#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_interface/macros.h"
#include "idmind_msgs/msg/rosidl_typesupport_fastrtps_cpp__visibility_control.h"
#include "idmind_msgs/msg/detail/velocities_error__struct.hpp"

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

#include "fastcdr/Cdr.h"

namespace idmind_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_idmind_msgs
cdr_serialize(
  const idmind_msgs::msg::VelocitiesError & ros_message,
  eprosima::fastcdr::Cdr & cdr);

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_idmind_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  idmind_msgs::msg::VelocitiesError & ros_message);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_idmind_msgs
get_serialized_size(
  const idmind_msgs::msg::VelocitiesError & ros_message,
  size_t current_alignment);

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_idmind_msgs
max_serialized_size_VelocitiesError(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace idmind_msgs

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_idmind_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, idmind_msgs, msg, VelocitiesError)();

#ifdef __cplusplus
}
#endif

#endif  // IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__ROSIDL_TYPESUPPORT_FASTRTPS_CPP_HPP_
