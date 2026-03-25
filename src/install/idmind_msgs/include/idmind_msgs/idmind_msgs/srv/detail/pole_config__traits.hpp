// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from idmind_msgs:srv/PoleConfig.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__POLE_CONFIG__TRAITS_HPP_
#define IDMIND_MSGS__SRV__DETAIL__POLE_CONFIG__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "idmind_msgs/srv/detail/pole_config__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace idmind_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const PoleConfig_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: pole
  {
    out << "pole: ";
    rosidl_generator_traits::value_to_yaml(msg.pole, out);
    out << ", ";
  }

  // member: active_high
  {
    out << "active_high: ";
    rosidl_generator_traits::value_to_yaml(msg.active_high, out);
    out << ", ";
  }

  // member: active_low
  {
    out << "active_low: ";
    rosidl_generator_traits::value_to_yaml(msg.active_low, out);
    out << ", ";
  }

  // member: red
  {
    out << "red: ";
    rosidl_generator_traits::value_to_yaml(msg.red, out);
    out << ", ";
  }

  // member: green
  {
    out << "green: ";
    rosidl_generator_traits::value_to_yaml(msg.green, out);
    out << ", ";
  }

  // member: blue
  {
    out << "blue: ";
    rosidl_generator_traits::value_to_yaml(msg.blue, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const PoleConfig_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: pole
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pole: ";
    rosidl_generator_traits::value_to_yaml(msg.pole, out);
    out << "\n";
  }

  // member: active_high
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "active_high: ";
    rosidl_generator_traits::value_to_yaml(msg.active_high, out);
    out << "\n";
  }

  // member: active_low
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "active_low: ";
    rosidl_generator_traits::value_to_yaml(msg.active_low, out);
    out << "\n";
  }

  // member: red
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "red: ";
    rosidl_generator_traits::value_to_yaml(msg.red, out);
    out << "\n";
  }

  // member: green
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "green: ";
    rosidl_generator_traits::value_to_yaml(msg.green, out);
    out << "\n";
  }

  // member: blue
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "blue: ";
    rosidl_generator_traits::value_to_yaml(msg.blue, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PoleConfig_Request & msg, bool use_flow_style = false)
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
  const idmind_msgs::srv::PoleConfig_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::srv::PoleConfig_Request & msg)
{
  return idmind_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::srv::PoleConfig_Request>()
{
  return "idmind_msgs::srv::PoleConfig_Request";
}

template<>
inline const char * name<idmind_msgs::srv::PoleConfig_Request>()
{
  return "idmind_msgs/srv/PoleConfig_Request";
}

template<>
struct has_fixed_size<idmind_msgs::srv::PoleConfig_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<idmind_msgs::srv::PoleConfig_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<idmind_msgs::srv::PoleConfig_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace idmind_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const PoleConfig_Response & msg,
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
  const PoleConfig_Response & msg,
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

inline std::string to_yaml(const PoleConfig_Response & msg, bool use_flow_style = false)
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
  const idmind_msgs::srv::PoleConfig_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::srv::PoleConfig_Response & msg)
{
  return idmind_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::srv::PoleConfig_Response>()
{
  return "idmind_msgs::srv::PoleConfig_Response";
}

template<>
inline const char * name<idmind_msgs::srv::PoleConfig_Response>()
{
  return "idmind_msgs/srv/PoleConfig_Response";
}

template<>
struct has_fixed_size<idmind_msgs::srv::PoleConfig_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<idmind_msgs::srv::PoleConfig_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<idmind_msgs::srv::PoleConfig_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<idmind_msgs::srv::PoleConfig>()
{
  return "idmind_msgs::srv::PoleConfig";
}

template<>
inline const char * name<idmind_msgs::srv::PoleConfig>()
{
  return "idmind_msgs/srv/PoleConfig";
}

template<>
struct has_fixed_size<idmind_msgs::srv::PoleConfig>
  : std::integral_constant<
    bool,
    has_fixed_size<idmind_msgs::srv::PoleConfig_Request>::value &&
    has_fixed_size<idmind_msgs::srv::PoleConfig_Response>::value
  >
{
};

template<>
struct has_bounded_size<idmind_msgs::srv::PoleConfig>
  : std::integral_constant<
    bool,
    has_bounded_size<idmind_msgs::srv::PoleConfig_Request>::value &&
    has_bounded_size<idmind_msgs::srv::PoleConfig_Response>::value
  >
{
};

template<>
struct is_service<idmind_msgs::srv::PoleConfig>
  : std::true_type
{
};

template<>
struct is_service_request<idmind_msgs::srv::PoleConfig_Request>
  : std::true_type
{
};

template<>
struct is_service_response<idmind_msgs::srv::PoleConfig_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // IDMIND_MSGS__SRV__DETAIL__POLE_CONFIG__TRAITS_HPP_
