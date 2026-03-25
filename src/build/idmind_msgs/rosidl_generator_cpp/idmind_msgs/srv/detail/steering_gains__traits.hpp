// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from idmind_msgs:srv/SteeringGains.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__STEERING_GAINS__TRAITS_HPP_
#define IDMIND_MSGS__SRV__DETAIL__STEERING_GAINS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "idmind_msgs/srv/detail/steering_gains__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace idmind_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SteeringGains_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: kp_p
  {
    out << "kp_p: ";
    rosidl_generator_traits::value_to_yaml(msg.kp_p, out);
    out << ", ";
  }

  // member: kd_p
  {
    out << "kd_p: ";
    rosidl_generator_traits::value_to_yaml(msg.kd_p, out);
    out << ", ";
  }

  // member: kp_v
  {
    out << "kp_v: ";
    rosidl_generator_traits::value_to_yaml(msg.kp_v, out);
    out << ", ";
  }

  // member: ki_v
  {
    out << "ki_v: ";
    rosidl_generator_traits::value_to_yaml(msg.ki_v, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SteeringGains_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: kp_p
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "kp_p: ";
    rosidl_generator_traits::value_to_yaml(msg.kp_p, out);
    out << "\n";
  }

  // member: kd_p
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "kd_p: ";
    rosidl_generator_traits::value_to_yaml(msg.kd_p, out);
    out << "\n";
  }

  // member: kp_v
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "kp_v: ";
    rosidl_generator_traits::value_to_yaml(msg.kp_v, out);
    out << "\n";
  }

  // member: ki_v
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "ki_v: ";
    rosidl_generator_traits::value_to_yaml(msg.ki_v, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SteeringGains_Request & msg, bool use_flow_style = false)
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
  const idmind_msgs::srv::SteeringGains_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::srv::SteeringGains_Request & msg)
{
  return idmind_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::srv::SteeringGains_Request>()
{
  return "idmind_msgs::srv::SteeringGains_Request";
}

template<>
inline const char * name<idmind_msgs::srv::SteeringGains_Request>()
{
  return "idmind_msgs/srv/SteeringGains_Request";
}

template<>
struct has_fixed_size<idmind_msgs::srv::SteeringGains_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<idmind_msgs::srv::SteeringGains_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<idmind_msgs::srv::SteeringGains_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace idmind_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SteeringGains_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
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
  const SteeringGains_Response & msg,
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

inline std::string to_yaml(const SteeringGains_Response & msg, bool use_flow_style = false)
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
  const idmind_msgs::srv::SteeringGains_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::srv::SteeringGains_Response & msg)
{
  return idmind_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::srv::SteeringGains_Response>()
{
  return "idmind_msgs::srv::SteeringGains_Response";
}

template<>
inline const char * name<idmind_msgs::srv::SteeringGains_Response>()
{
  return "idmind_msgs/srv/SteeringGains_Response";
}

template<>
struct has_fixed_size<idmind_msgs::srv::SteeringGains_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<idmind_msgs::srv::SteeringGains_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<idmind_msgs::srv::SteeringGains_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<idmind_msgs::srv::SteeringGains>()
{
  return "idmind_msgs::srv::SteeringGains";
}

template<>
inline const char * name<idmind_msgs::srv::SteeringGains>()
{
  return "idmind_msgs/srv/SteeringGains";
}

template<>
struct has_fixed_size<idmind_msgs::srv::SteeringGains>
  : std::integral_constant<
    bool,
    has_fixed_size<idmind_msgs::srv::SteeringGains_Request>::value &&
    has_fixed_size<idmind_msgs::srv::SteeringGains_Response>::value
  >
{
};

template<>
struct has_bounded_size<idmind_msgs::srv::SteeringGains>
  : std::integral_constant<
    bool,
    has_bounded_size<idmind_msgs::srv::SteeringGains_Request>::value &&
    has_bounded_size<idmind_msgs::srv::SteeringGains_Response>::value
  >
{
};

template<>
struct is_service<idmind_msgs::srv::SteeringGains>
  : std::true_type
{
};

template<>
struct is_service_request<idmind_msgs::srv::SteeringGains_Request>
  : std::true_type
{
};

template<>
struct is_service_response<idmind_msgs::srv::SteeringGains_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // IDMIND_MSGS__SRV__DETAIL__STEERING_GAINS__TRAITS_HPP_
