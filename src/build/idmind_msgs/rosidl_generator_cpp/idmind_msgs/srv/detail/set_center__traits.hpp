// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from idmind_msgs:srv/SetCenter.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__SET_CENTER__TRAITS_HPP_
#define IDMIND_MSGS__SRV__DETAIL__SET_CENTER__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "idmind_msgs/srv/detail/set_center__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace idmind_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetCenter_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: position
  {
    out << "position: ";
    rosidl_generator_traits::value_to_yaml(msg.position, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetCenter_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: position
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "position: ";
    rosidl_generator_traits::value_to_yaml(msg.position, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetCenter_Request & msg, bool use_flow_style = false)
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
  const idmind_msgs::srv::SetCenter_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::srv::SetCenter_Request & msg)
{
  return idmind_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::srv::SetCenter_Request>()
{
  return "idmind_msgs::srv::SetCenter_Request";
}

template<>
inline const char * name<idmind_msgs::srv::SetCenter_Request>()
{
  return "idmind_msgs/srv/SetCenter_Request";
}

template<>
struct has_fixed_size<idmind_msgs::srv::SetCenter_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<idmind_msgs::srv::SetCenter_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<idmind_msgs::srv::SetCenter_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace idmind_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetCenter_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetCenter_Response & msg,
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

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetCenter_Response & msg, bool use_flow_style = false)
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
  const idmind_msgs::srv::SetCenter_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  idmind_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use idmind_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const idmind_msgs::srv::SetCenter_Response & msg)
{
  return idmind_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<idmind_msgs::srv::SetCenter_Response>()
{
  return "idmind_msgs::srv::SetCenter_Response";
}

template<>
inline const char * name<idmind_msgs::srv::SetCenter_Response>()
{
  return "idmind_msgs/srv/SetCenter_Response";
}

template<>
struct has_fixed_size<idmind_msgs::srv::SetCenter_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<idmind_msgs::srv::SetCenter_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<idmind_msgs::srv::SetCenter_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<idmind_msgs::srv::SetCenter>()
{
  return "idmind_msgs::srv::SetCenter";
}

template<>
inline const char * name<idmind_msgs::srv::SetCenter>()
{
  return "idmind_msgs/srv/SetCenter";
}

template<>
struct has_fixed_size<idmind_msgs::srv::SetCenter>
  : std::integral_constant<
    bool,
    has_fixed_size<idmind_msgs::srv::SetCenter_Request>::value &&
    has_fixed_size<idmind_msgs::srv::SetCenter_Response>::value
  >
{
};

template<>
struct has_bounded_size<idmind_msgs::srv::SetCenter>
  : std::integral_constant<
    bool,
    has_bounded_size<idmind_msgs::srv::SetCenter_Request>::value &&
    has_bounded_size<idmind_msgs::srv::SetCenter_Response>::value
  >
{
};

template<>
struct is_service<idmind_msgs::srv::SetCenter>
  : std::true_type
{
};

template<>
struct is_service_request<idmind_msgs::srv::SetCenter_Request>
  : std::true_type
{
};

template<>
struct is_service_response<idmind_msgs::srv::SetCenter_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // IDMIND_MSGS__SRV__DETAIL__SET_CENTER__TRAITS_HPP_
