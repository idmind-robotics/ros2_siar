// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:msg/VelocitiesError.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__BUILDER_HPP_
#define IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/msg/detail/velocities_error__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace msg
{

namespace builder
{

class Init_VelocitiesError_velocities_error
{
public:
  Init_VelocitiesError_velocities_error()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::idmind_msgs::msg::VelocitiesError velocities_error(::idmind_msgs::msg::VelocitiesError::_velocities_error_type arg)
  {
    msg_.velocities_error = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::msg::VelocitiesError msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::msg::VelocitiesError>()
{
  return idmind_msgs::msg::builder::Init_VelocitiesError_velocities_error();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__BUILDER_HPP_
