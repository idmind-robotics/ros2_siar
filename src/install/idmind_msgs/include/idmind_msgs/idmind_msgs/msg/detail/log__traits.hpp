// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from idmind_msgs:msg/Log.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__LOG__TRAITS_HPP_
#define IDMIND_MSGS__MSG__DETAIL__LOG__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "idmind_msgs/msg/detail/log__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace idmind_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Log & msg,
  std::ostream & out)
{
  out << "{";
  // member: timestamp
  {
    out << "timestamp: ";
    rosidl_generator_traits::value_to_yaml(msg.timestamp, out);
    out << ", ";
  }

  // member: origin_node
  {
    out << "origin_node: ";
    rosidl_generator_traits::value_to_yaml(msg.origin_node, out);
    out << ", ";
  }

  // member: msg
  {
    out << "msg: ";
    rosidl_generator_traits::value_to_yaml(msg.msg, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Log & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: timestamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "timestamp: ";
    rosidl_generator_traits::value_to_yaml(msg.timestamp, out);
    out << "\n";
  }

  // member: origin_node
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "origin_node: ";
    rosidl_generator_traits::value_to_yaml(msg.origin_node, out);
    out << "\n";
  }

  // member: msg
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "msg: ";
    rosidl_generator_traits::value_to_yaml(msg.msg, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Log & msg, bool use_flow_style = false)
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
  const idmind_msgs::msg::Log & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::msg::Log & msg)
{
  return idmind_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::msg::Log>()
{
  return "idmind_msgs::msg::Log";
}

template<>
inline const char * name<idmind_msgs::msg::Log>()
{
  return "idmind_msgs/msg/Log";
}

template<>
struct has_fixed_size<idmind_msgs::msg::Log>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<idmind_msgs::msg::Log>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<idmind_msgs::msg::Log>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // IDMIND_MSGS__MSG__DETAIL__LOG__TRAITS_HPP_
