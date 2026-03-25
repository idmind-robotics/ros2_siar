// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from idmind_msgs:msg/Leds.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__LEDS__TRAITS_HPP_
#define IDMIND_MSGS__MSG__DETAIL__LEDS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "idmind_msgs/msg/detail/leds__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace idmind_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Leds & msg,
  std::ostream & out)
{
  out << "{";
  // member: red
  {
    if (msg.red.size() == 0) {
      out << "red: []";
    } else {
      out << "red: [";
      size_t pending_items = msg.red.size();
      for (auto item : msg.red) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: green
  {
    if (msg.green.size() == 0) {
      out << "green: []";
    } else {
      out << "green: [";
      size_t pending_items = msg.green.size();
      for (auto item : msg.green) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: blue
  {
    if (msg.blue.size() == 0) {
      out << "blue: []";
    } else {
      out << "blue: [";
      size_t pending_items = msg.blue.size();
      for (auto item : msg.blue) {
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
  const Leds & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: red
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.red.size() == 0) {
      out << "red: []\n";
    } else {
      out << "red:\n";
      for (auto item : msg.red) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: green
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.green.size() == 0) {
      out << "green: []\n";
    } else {
      out << "green:\n";
      for (auto item : msg.green) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: blue
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.blue.size() == 0) {
      out << "blue: []\n";
    } else {
      out << "blue:\n";
      for (auto item : msg.blue) {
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

inline std::string to_yaml(const Leds & msg, bool use_flow_style = false)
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
  const idmind_msgs::msg::Leds & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::msg::Leds & msg)
{
  return idmind_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::msg::Leds>()
{
  return "idmind_msgs::msg::Leds";
}

template<>
inline const char * name<idmind_msgs::msg::Leds>()
{
  return "idmind_msgs/msg/Leds";
}

template<>
struct has_fixed_size<idmind_msgs::msg::Leds>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<idmind_msgs::msg::Leds>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<idmind_msgs::msg::Leds>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // IDMIND_MSGS__MSG__DETAIL__LEDS__TRAITS_HPP_
