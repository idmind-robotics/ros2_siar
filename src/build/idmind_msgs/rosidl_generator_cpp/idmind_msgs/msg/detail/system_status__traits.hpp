// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from idmind_msgs:msg/SystemStatus.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__SYSTEM_STATUS__TRAITS_HPP_
#define IDMIND_MSGS__MSG__DETAIL__SYSTEM_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "idmind_msgs/msg/detail/system_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace idmind_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const SystemStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: driver_enabled
  {
    out << "driver_enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.driver_enabled, out);
    out << ", ";
  }

  // member: driver_halted
  {
    out << "driver_halted: ";
    rosidl_generator_traits::value_to_yaml(msg.driver_halted, out);
    out << ", ";
  }

  // member: driver_reset
  {
    out << "driver_reset: ";
    rosidl_generator_traits::value_to_yaml(msg.driver_reset, out);
    out << ", ";
  }

  // member: driver_faults
  {
    out << "driver_faults: ";
    rosidl_generator_traits::value_to_yaml(msg.driver_faults, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SystemStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: driver_enabled
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "driver_enabled: ";
    rosidl_generator_traits::value_to_yaml(msg.driver_enabled, out);
    out << "\n";
  }

  // member: driver_halted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "driver_halted: ";
    rosidl_generator_traits::value_to_yaml(msg.driver_halted, out);
    out << "\n";
  }

  // member: driver_reset
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "driver_reset: ";
    rosidl_generator_traits::value_to_yaml(msg.driver_reset, out);
    out << "\n";
  }

  // member: driver_faults
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "driver_faults: ";
    rosidl_generator_traits::value_to_yaml(msg.driver_faults, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SystemStatus & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace idmind_msgs

namespace rosidl_generator_traits
{

[[deprecated("use idmind_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const idmind_msgs::msg::SystemStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::msg::SystemStatus & msg)
{
  return idmind_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::msg::SystemStatus>()
{
  return "idmind_msgs::msg::SystemStatus";
}

template<>
inline const char * name<idmind_msgs::msg::SystemStatus>()
{
  return "idmind_msgs/msg/SystemStatus";
}

template<>
struct has_fixed_size<idmind_msgs::msg::SystemStatus>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<idmind_msgs::msg::SystemStatus>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<idmind_msgs::msg::SystemStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // IDMIND_MSGS__MSG__DETAIL__SYSTEM_STATUS__TRAITS_HPP_
