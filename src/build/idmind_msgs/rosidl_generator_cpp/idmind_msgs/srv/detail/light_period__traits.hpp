// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from idmind_msgs:srv/LightPeriod.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__LIGHT_PERIOD__TRAITS_HPP_
#define IDMIND_MSGS__SRV__DETAIL__LIGHT_PERIOD__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "idmind_msgs/srv/detail/light_period__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace idmind_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const LightPeriod_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: period
  {
    out << "period: ";
    rosidl_generator_traits::value_to_yaml(msg.period, out);
    out << ", ";
  }

  // member: duty_cycle
  {
    out << "duty_cycle: ";
    rosidl_generator_traits::value_to_yaml(msg.duty_cycle, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LightPeriod_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: period
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "period: ";
    rosidl_generator_traits::value_to_yaml(msg.period, out);
    out << "\n";
  }

  // member: duty_cycle
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "duty_cycle: ";
    rosidl_generator_traits::value_to_yaml(msg.duty_cycle, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LightPeriod_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace idmind_msgs

namespace rosidl_generator_traits
{

[[deprecated("use idmind_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const idmind_msgs::srv::LightPeriod_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::srv::LightPeriod_Request & msg)
{
  return idmind_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::srv::LightPeriod_Request>()
{
  return "idmind_msgs::srv::LightPeriod_Request";
}

template<>
inline const char * name<idmind_msgs::srv::LightPeriod_Request>()
{
  return "idmind_msgs/srv/LightPeriod_Request";
}

template<>
struct has_fixed_size<idmind_msgs::srv::LightPeriod_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<idmind_msgs::srv::LightPeriod_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<idmind_msgs::srv::LightPeriod_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace idmind_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const LightPeriod_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const LightPeriod_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const LightPeriod_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace idmind_msgs

namespace rosidl_generator_traits
{

[[deprecated("use idmind_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const idmind_msgs::srv::LightPeriod_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::srv::LightPeriod_Response & msg)
{
  return idmind_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::srv::LightPeriod_Response>()
{
  return "idmind_msgs::srv::LightPeriod_Response";
}

template<>
inline const char * name<idmind_msgs::srv::LightPeriod_Response>()
{
  return "idmind_msgs/srv/LightPeriod_Response";
}

template<>
struct has_fixed_size<idmind_msgs::srv::LightPeriod_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<idmind_msgs::srv::LightPeriod_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<idmind_msgs::srv::LightPeriod_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<idmind_msgs::srv::LightPeriod>()
{
  return "idmind_msgs::srv::LightPeriod";
}

template<>
inline const char * name<idmind_msgs::srv::LightPeriod>()
{
  return "idmind_msgs/srv/LightPeriod";
}

template<>
struct has_fixed_size<idmind_msgs::srv::LightPeriod>
  : std::integral_constant<
    bool,
    has_fixed_size<idmind_msgs::srv::LightPeriod_Request>::value &&
    has_fixed_size<idmind_msgs::srv::LightPeriod_Response>::value
  >
{
};

template<>
struct has_bounded_size<idmind_msgs::srv::LightPeriod>
  : std::integral_constant<
    bool,
    has_bounded_size<idmind_msgs::srv::LightPeriod_Request>::value &&
    has_bounded_size<idmind_msgs::srv::LightPeriod_Response>::value
  >
{
};

template<>
struct is_service<idmind_msgs::srv::LightPeriod>
  : std::true_type
{
};

template<>
struct is_service_request<idmind_msgs::srv::LightPeriod_Request>
  : std::true_type
{
};

template<>
struct is_service_response<idmind_msgs::srv::LightPeriod_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // IDMIND_MSGS__SRV__DETAIL__LIGHT_PERIOD__TRAITS_HPP_
