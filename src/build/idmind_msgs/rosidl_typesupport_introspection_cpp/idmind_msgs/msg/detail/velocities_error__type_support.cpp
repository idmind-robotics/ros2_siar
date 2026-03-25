// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from idmind_msgs:msg/VelocitiesError.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "idmind_msgs/msg/detail/velocities_error__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace idmind_msgs
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void VelocitiesError_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) idmind_msgs::msg::VelocitiesError(_init);
}

void VelocitiesError_fini_function(void * message_memory)
{
  auto typed_message = static_cast<idmind_msgs::msg::VelocitiesError *>(message_memory);
  typed_message->~VelocitiesError();
}

size_t size_function__VelocitiesError__velocities_error(const void * untyped_member)
{
  (void)untyped_member;
  return 6;
}

const void * get_const_function__VelocitiesError__velocities_error(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<std_msgs::msg::Float64, 6> *>(untyped_member);
  return &member[index];
}

void * get_function__VelocitiesError__velocities_error(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<std_msgs::msg::Float64, 6> *>(untyped_member);
  return &member[index];
}

void fetch_function__VelocitiesError__velocities_error(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const std_msgs::msg::Float64 *>(
    get_const_function__VelocitiesError__velocities_error(untyped_member, index));
  auto & value = *reinterpret_cast<std_msgs::msg::Float64 *>(untyped_value);
  value = item;
}

void assign_function__VelocitiesError__velocities_error(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<std_msgs::msg::Float64 *>(
    get_function__VelocitiesError__velocities_error(untyped_member, index));
  const auto & value = *reinterpret_cast<const std_msgs::msg::Float64 *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember VelocitiesError_message_member_array[1] = {
  {
    "velocities_error",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    ::rosidl_typesupport_introspection_cpp::get_message_type_support_handle<std_msgs::msg::Float64>(),  // members of sub message
    true,  // is array
    6,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs::msg::VelocitiesError, velocities_error),  // bytes offset in struct
    nullptr,  // default value
    size_function__VelocitiesError__velocities_error,  // size() function pointer
    get_const_function__VelocitiesError__velocities_error,  // get_const(index) function pointer
    get_function__VelocitiesError__velocities_error,  // get(index) function pointer
    fetch_function__VelocitiesError__velocities_error,  // fetch(index, &value) function pointer
    assign_function__VelocitiesError__velocities_error,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers VelocitiesError_message_members = {
  "idmind_msgs::msg",  // message namespace
  "VelocitiesError",  // message name
  1,  // number of fields
  sizeof(idmind_msgs::msg::VelocitiesError),
  VelocitiesError_message_member_array,  // message members
  VelocitiesError_init_function,  // function to initialize message memory (memory has to be allocated)
  VelocitiesError_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t VelocitiesError_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &VelocitiesError_message_members,
  get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace idmind_msgs


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<idmind_msgs::msg::VelocitiesError>()
{
  return &::idmind_msgs::msg::rosidl_typesupport_introspection_cpp::VelocitiesError_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, idmind_msgs, msg, VelocitiesError)() {
  return &::idmind_msgs::msg::rosidl_typesupport_introspection_cpp::VelocitiesError_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
