// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:srv/MotorReset.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__MOTOR_RESET__BUILDER_HPP_
#define IDMIND_MSGS__SRV__DETAIL__MOTOR_RESET__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/srv/detail/motor_reset__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace srv
{

namespace builder
{

class Init_MotorReset_Request_idx
{
public:
  Init_MotorReset_Request_idx()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::idmind_msgs::srv::MotorReset_Request idx(::idmind_msgs::srv::MotorReset_Request::_idx_type arg)
  {
    msg_.idx = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::srv::MotorReset_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::srv::MotorReset_Request>()
{
  return idmind_msgs::srv::builder::Init_MotorReset_Request_idx();
}

}  // namespace idmind_msgs


namespace idmind_msgs
{

namespace srv
{

namespace builder
{

class Init_MotorReset_Response_success
{
public:
  Init_MotorReset_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::idmind_msgs::srv::MotorReset_Response success(::idmind_msgs::srv::MotorReset_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::srv::MotorReset_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::srv::MotorReset_Response>()
{
  return idmind_msgs::srv::builder::Init_MotorReset_Response_success();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__SRV__DETAIL__MOTOR_RESET__BUILDER_HPP_
