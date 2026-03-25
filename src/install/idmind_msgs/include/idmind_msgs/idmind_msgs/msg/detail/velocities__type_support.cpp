// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from idmind_msgs:msg/Velocities.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "idmind_msgs/msg/detail/velocities__struct.hpp"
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

void Velocities_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) idmind_msgs::msg::Velocities(_init);
}

void Velocities_fini_function(void * message_memory)
{
  auto typed_message = static_cast<idmind_msgs::msg::Velocities *>(message_memory);
  typed_message->~Velocities();
}

size_t size_function__Velocities__velocities(const void * untyped_member)
{
  (void)untyped_member;
  return 6;
}

const void * get_const_function__Velocities__velocities(const void * untyped_member, size_t index)
{
  const auto & member =
    *reinterpret_cast<const std::array<double, 6> *>(untyped_member);
  return &member[index];
}

void * get_function__Velocities__velocities(void * untyped_member, size_t index)
{
  auto & member =
    *reinterpret_cast<std::array<double, 6> *>(untyped_member);
  return &member[index];
}

void fetch_function__Velocities__velocities(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const auto & item = *reinterpret_cast<const double *>(
    get_const_function__Velocities__velocities(untyped_member, index));
  auto & value = *reinterpret_cast<double *>(untyped_value);
  value = item;
}

void assign_function__Velocities__velocities(
  void * untyped_member, size_t index, const void * untyped_value)
{
  auto & item = *reinterpret_cast<double *>(
    get_function__Velocities__velocities(untyped_member, index));
  const auto & value = *reinterpret_cast<const double *>(untyped_value);
  item = value;
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember Velocities_message_member_array[1] = {
  {
    "velocities",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_DOUBLE,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    true,  // is array
    6,  // array size
    false,  // is upper bound
    offsetof(idmind_msgs::msg::Velocities, velocities),  // bytes offset in struct
    nullptr,  // default value
    size_function__Velocities__velocities,  // size() function pointer
    get_const_function__Velocities__velocities,  // get_const(index) function pointer
    get_function__Velocities__velocities,  // get(index) function pointer
    fetch_function__Velocities__velocities,  // fetch(index, &value) function pointer
    assign_function__Velocities__velocities,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers Velocities_message_members = {
  "idmind_msgs::msg",  // message namespace
  "Velocities",  // message name
  1,  // number of fields
  sizeof(idmind_msgs::msg::Velocities),
  Velocities_message_member_array,  // message members
  Velocities_init_function,  // function to initialize message memory (memory has to be allocated)
  Velocities_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t Velocities_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &Velocities_message_members,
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
get_message_type_support_handle<idmind_msgs::msg::Velocities>()
{
  return &::idmind_msgs::msg::rosidl_typesupport_introspection_cpp::Velocities_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, idmind_msgs, msg, Velocities)() {
  return &::idmind_msgs::msg::rosidl_typesupport_introspection_cpp::Velocities_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
