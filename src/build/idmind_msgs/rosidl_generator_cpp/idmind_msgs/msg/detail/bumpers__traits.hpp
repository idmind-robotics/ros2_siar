// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from idmind_msgs:msg/Bumpers.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__BUMPERS__TRAITS_HPP_
#define IDMIND_MSGS__MSG__DETAIL__BUMPERS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "idmind_msgs/msg/detail/bumpers__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace idmind_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Bumpers & msg,
  std::ostream & out)
{
  out << "{";
  // member: no
  {
    out << "no: ";
    rosidl_generator_traits::value_to_yaml(msg.no, out);
    out << ", ";
  }

  // member: so
  {
    out << "so: ";
    rosidl_generator_traits::value_to_yaml(msg.so, out);
    out << ", ";
  }

  // member: se
  {
    out << "se: ";
    rosidl_generator_traits::value_to_yaml(msg.se, out);
    out << ", ";
  }

  // member: ne
  {
    out << "ne: ";
    rosidl_generator_traits::value_to_yaml(msg.ne, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Bumpers & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: no
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "no: ";
    rosidl_generator_traits::value_to_yaml(msg.no, out);
    out << "\n";
  }

  // member: so
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "so: ";
    rosidl_generator_traits::value_to_yaml(msg.so, out);
    out << "\n";
  }

  // member: se
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "se: ";
    rosidl_generator_traits::value_to_yaml(msg.se, out);
    out << "\n";
  }

  // member: ne
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ne: ";
    rosidl_generator_traits::value_to_yaml(msg.ne, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Bumpers & msg, bool use_flow_style = false)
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
  const idmind_msgs::msg::Bumpers & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::msg::Bumpers & msg)
{
  return idmind_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::msg::Bumpers>()
{
  return "idmind_msgs::msg::Bumpers";
}

template<>
inline const char * name<idmind_msgs::msg::Bumpers>()
{
  return "idmind_msgs/msg/Bumpers";
}

template<>
struct has_fixed_size<idmind_msgs::msg::Bumpers>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<idmind_msgs::msg::Bumpers>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<idmind_msgs::msg::Bumpers>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // IDMIND_MSGS__MSG__DETAIL__BUMPERS__TRAITS_HPP_
