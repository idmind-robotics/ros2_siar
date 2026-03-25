// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from idmind_msgs:msg/Encoders.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__ENCODERS__TRAITS_HPP_
#define IDMIND_MSGS__MSG__DETAIL__ENCODERS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "idmind_msgs/msg/detail/encoders__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace idmind_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Encoders & msg,
  std::ostream & out)
{
  out << "{";
  // member: encoders
  {
    if (msg.encoders.size() == 0) {
      out << "encoders: []";
    } else {
      out << "encoders: [";
      size_t pending_items = msg.encoders.size();
      for (auto item : msg.encoders) {
        rosidl_generator_traits::value_to_yaml(item, out);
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
  const Encoders & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: encoders
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.encoders.size() == 0) {
      out << "encoders: []\n";
    } else {
      out << "encoders:\n";
      for (auto item : msg.encoders) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Encoders & msg, bool use_flow_style = false)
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
  const idmind_msgs::msg::Encoders & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::msg::Encoders & msg)
{
  return idmind_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::msg::Encoders>()
{
  return "idmind_msgs::msg::Encoders";
}

template<>
inline const char * name<idmind_msgs::msg::Encoders>()
{
  return "idmind_msgs/msg/Encoders";
}

template<>
struct has_fixed_size<idmind_msgs::msg::Encoders>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<idmind_msgs::msg::Encoders>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<idmind_msgs::msg::Encoders>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // IDMIND_MSGS__MSG__DETAIL__ENCODERS__TRAITS_HPP_
