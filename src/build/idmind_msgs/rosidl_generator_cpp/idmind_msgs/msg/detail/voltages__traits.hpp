// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from idmind_msgs:msg/Voltages.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__VOLTAGES__TRAITS_HPP_
#define IDMIND_MSGS__MSG__DETAIL__VOLTAGES__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "idmind_msgs/msg/detail/voltages__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace idmind_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const Voltages & msg,
  std::ostream & out)
{
  out << "{";
  // member: electronic_battery_voltage
  {
    out << "electronic_battery_voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.electronic_battery_voltage, out);
    out << ", ";
  }

  // member: electronic_battery_current
  {
    out << "electronic_battery_current: ";
    rosidl_generator_traits::value_to_yaml(msg.electronic_battery_current, out);
    out << ", ";
  }

  // member: cable_power_voltage
  {
    out << "cable_power_voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.cable_power_voltage, out);
    out << ", ";
  }

  // member: motor_battery_voltage
  {
    out << "motor_battery_voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_battery_voltage, out);
    out << ", ";
  }

  // member: motor_battery_current
  {
    out << "motor_battery_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_battery_current, out);
    out << ", ";
  }

  // member: motor_power_status
  {
    out << "motor_power_status: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_power_status, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Voltages & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: electronic_battery_voltage
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "electronic_battery_voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.electronic_battery_voltage, out);
    out << "\n";
  }

  // member: electronic_battery_current
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "electronic_battery_current: ";
    rosidl_generator_traits::value_to_yaml(msg.electronic_battery_current, out);
    out << "\n";
  }

  // member: cable_power_voltage
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "cable_power_voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.cable_power_voltage, out);
    out << "\n";
  }

  // member: motor_battery_voltage
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor_battery_voltage: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_battery_voltage, out);
    out << "\n";
  }

  // member: motor_battery_current
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor_battery_current: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_battery_current, out);
    out << "\n";
  }

  // member: motor_power_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor_power_status: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_power_status, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Voltages & msg, bool use_flow_style = false)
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
  const idmind_msgs::msg::Voltages & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::msg::Voltages & msg)
{
  return idmind_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::msg::Voltages>()
{
  return "idmind_msgs::msg::Voltages";
}

template<>
inline const char * name<idmind_msgs::msg::Voltages>()
{
  return "idmind_msgs/msg/Voltages";
}

template<>
struct has_fixed_size<idmind_msgs::msg::Voltages>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<idmind_msgs::msg::Voltages>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<idmind_msgs::msg::Voltages>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // IDMIND_MSGS__MSG__DETAIL__VOLTAGES__TRAITS_HPP_
