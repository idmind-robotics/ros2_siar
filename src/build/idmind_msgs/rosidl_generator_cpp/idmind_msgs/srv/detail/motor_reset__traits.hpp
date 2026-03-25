// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from idmind_msgs:srv/MotorReset.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__MOTOR_RESET__TRAITS_HPP_
#define IDMIND_MSGS__SRV__DETAIL__MOTOR_RESET__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "idmind_msgs/srv/detail/motor_reset__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace idmind_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const MotorReset_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: idx
  {
    out << "idx: ";
    rosidl_generator_traits::value_to_yaml(msg.idx, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MotorReset_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: idx
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "idx: ";
    rosidl_generator_traits::value_to_yaml(msg.idx, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MotorReset_Request & msg, bool use_flow_style = false)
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
  const idmind_msgs::srv::MotorReset_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::srv::MotorReset_Request & msg)
{
  return idmind_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::srv::MotorReset_Request>()
{
  return "idmind_msgs::srv::MotorReset_Request";
}

template<>
inline const char * name<idmind_msgs::srv::MotorReset_Request>()
{
  return "idmind_msgs/srv/MotorReset_Request";
}

template<>
struct has_fixed_size<idmind_msgs::srv::MotorReset_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<idmind_msgs::srv::MotorReset_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<idmind_msgs::srv::MotorReset_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace idmind_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const MotorReset_Response & msg,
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
  const MotorReset_Response & msg,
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

inline std::string to_yaml(const MotorReset_Response & msg, bool use_flow_style = false)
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
  const idmind_msgs::srv::MotorReset_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::srv::MotorReset_Response & msg)
{
  return idmind_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::srv::MotorReset_Response>()
{
  return "idmind_msgs::srv::MotorReset_Response";
}

template<>
inline const char * name<idmind_msgs::srv::MotorReset_Response>()
{
  return "idmind_msgs/srv/MotorReset_Response";
}

template<>
struct has_fixed_size<idmind_msgs::srv::MotorReset_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<idmind_msgs::srv::MotorReset_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<idmind_msgs::srv::MotorReset_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<idmind_msgs::srv::MotorReset>()
{
  return "idmind_msgs::srv::MotorReset";
}

template<>
inline const char * name<idmind_msgs::srv::MotorReset>()
{
  return "idmind_msgs/srv/MotorReset";
}

template<>
struct has_fixed_size<idmind_msgs::srv::MotorReset>
  : std::integral_constant<
    bool,
    has_fixed_size<idmind_msgs::srv::MotorReset_Request>::value &&
    has_fixed_size<idmind_msgs::srv::MotorReset_Response>::value
  >
{
};

template<>
struct has_bounded_size<idmind_msgs::srv::MotorReset>
  : std::integral_constant<
    bool,
    has_bounded_size<idmind_msgs::srv::MotorReset_Request>::value &&
    has_bounded_size<idmind_msgs::srv::MotorReset_Response>::value
  >
{
};

template<>
struct is_service<idmind_msgs::srv::MotorReset>
  : std::true_type
{
};

template<>
struct is_service_request<idmind_msgs::srv::MotorReset_Request>
  : std::true_type
{
};

template<>
struct is_service_response<idmind_msgs::srv::MotorReset_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // IDMIND_MSGS__SRV__DETAIL__MOTOR_RESET__TRAITS_HPP_
