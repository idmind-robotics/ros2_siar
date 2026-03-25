// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from idmind_msgs:msg/SafetyStatus.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__SAFETY_STATUS__TRAITS_HPP_
#define IDMIND_MSGS__MSG__DETAIL__SAFETY_STATUS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "idmind_msgs/msg/detail/safety_status__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace idmind_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const SafetyStatus & msg,
  std::ostream & out)
{
  out << "{";
  // member: lidar_alert
  {
    out << "lidar_alert: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_alert, out);
    out << ", ";
  }

  // member: lidar_warning
  {
    out << "lidar_warning: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_warning, out);
    out << ", ";
  }

  // member: lidar_attention
  {
    out << "lidar_attention: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_attention, out);
    out << ", ";
  }

  // member: remote_enable
  {
    out << "remote_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.remote_enable, out);
    out << ", ";
  }

  // member: front_bumper
  {
    out << "front_bumper: ";
    rosidl_generator_traits::value_to_yaml(msg.front_bumper, out);
    out << ", ";
  }

  // member: back_bumper
  {
    out << "back_bumper: ";
    rosidl_generator_traits::value_to_yaml(msg.back_bumper, out);
    out << ", ";
  }

  // member: steering_enable
  {
    out << "steering_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.steering_enable, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SafetyStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: lidar_alert
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lidar_alert: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_alert, out);
    out << "\n";
  }

  // member: lidar_warning
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lidar_warning: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_warning, out);
    out << "\n";
  }

  // member: lidar_attention
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "lidar_attention: ";
    rosidl_generator_traits::value_to_yaml(msg.lidar_attention, out);
    out << "\n";
  }

  // member: remote_enable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "remote_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.remote_enable, out);
    out << "\n";
  }

  // member: front_bumper
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "front_bumper: ";
    rosidl_generator_traits::value_to_yaml(msg.front_bumper, out);
    out << "\n";
  }

  // member: back_bumper
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "back_bumper: ";
    rosidl_generator_traits::value_to_yaml(msg.back_bumper, out);
    out << "\n";
  }

  // member: steering_enable
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "steering_enable: ";
    rosidl_generator_traits::value_to_yaml(msg.steering_enable, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SafetyStatus & msg, bool use_flow_style = false)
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
  const idmind_msgs::msg::SafetyStatus & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::msg::SafetyStatus & msg)
{
  return idmind_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::msg::SafetyStatus>()
{
  return "idmind_msgs::msg::SafetyStatus";
}

template<>
inline const char * name<idmind_msgs::msg::SafetyStatus>()
{
  return "idmind_msgs/msg/SafetyStatus";
}

template<>
struct has_fixed_size<idmind_msgs::msg::SafetyStatus>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<idmind_msgs::msg::SafetyStatus>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<idmind_msgs::msg::SafetyStatus>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // IDMIND_MSGS__MSG__DETAIL__SAFETY_STATUS__TRAITS_HPP_
