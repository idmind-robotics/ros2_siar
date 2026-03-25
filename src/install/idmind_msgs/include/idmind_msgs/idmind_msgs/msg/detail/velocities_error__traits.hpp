// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from idmind_msgs:msg/VelocitiesError.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__TRAITS_HPP_
#define IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "idmind_msgs/msg/detail/velocities_error__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'velocities_error'
#include "std_msgs/msg/detail/float64__traits.hpp"

namespace idmind_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const VelocitiesError & msg,
  std::ostream & out)
{
  out << "{";
  // member: velocities_error
  {
    if (msg.velocities_error.size() == 0) {
      out << "velocities_error: []";
    } else {
      out << "velocities_error: [";
      size_t pending_items = msg.velocities_error.size();
      for (auto item : msg.velocities_error) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const VelocitiesError & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: velocities_error
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.velocities_error.size() == 0) {
      out << "velocities_error: []\n";
    } else {
      out << "velocities_error:\n";
      for (auto item : msg.velocities_error) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const VelocitiesError & msg, bool use_flow_style = false)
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
  const idmind_msgs::msg::VelocitiesError & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::msg::VelocitiesError & msg)
{
  return idmind_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::msg::VelocitiesError>()
{
  return "idmind_msgs::msg::VelocitiesError";
}

template<>
inline const char * name<idmind_msgs::msg::VelocitiesError>()
{
  return "idmind_msgs/msg/VelocitiesError";
}

template<>
struct has_fixed_size<idmind_msgs::msg::VelocitiesError>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Float64>::value> {};

template<>
struct has_bounded_size<idmind_msgs::msg::VelocitiesError>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Float64>::value> {};

template<>
struct is_message<idmind_msgs::msg::VelocitiesError>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__TRAITS_HPP_
