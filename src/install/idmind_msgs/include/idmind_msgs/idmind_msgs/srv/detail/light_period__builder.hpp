// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:srv/LightPeriod.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__LIGHT_PERIOD__BUILDER_HPP_
#define IDMIND_MSGS__SRV__DETAIL__LIGHT_PERIOD__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/srv/detail/light_period__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace srv
{

namespace builder
{

class Init_LightPeriod_Request_duty_cycle
{
public:
  explicit Init_LightPeriod_Request_duty_cycle(::idmind_msgs::srv::LightPeriod_Request & msg)
  : msg_(msg)
  {}
  ::idmind_msgs::srv::LightPeriod_Request duty_cycle(::idmind_msgs::srv::LightPeriod_Request::_duty_cycle_type arg)
  {
    msg_.duty_cycle = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::srv::LightPeriod_Request msg_;
};

class Init_LightPeriod_Request_period
{
public:
  Init_LightPeriod_Request_period()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_LightPeriod_Request_duty_cycle period(::idmind_msgs::srv::LightPeriod_Request::_period_type arg)
  {
    msg_.period = std::move(arg);
    return Init_LightPeriod_Request_duty_cycle(msg_);
  }

private:
  ::idmind_msgs::srv::LightPeriod_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::srv::LightPeriod_Request>()
{
  return idmind_msgs::srv::builder::Init_LightPeriod_Request_period();
}

}  // namespace idmind_msgs


namespace idmind_msgs
{

namespace srv
{

namespace builder
{

class Init_LightPeriod_Response_success
{
public:
  Init_LightPeriod_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::idmind_msgs::srv::LightPeriod_Response success(::idmind_msgs::srv::LightPeriod_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::srv::LightPeriod_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::srv::LightPeriod_Response>()
{
  return idmind_msgs::srv::builder::Init_LightPeriod_Response_success();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__SRV__DETAIL__LIGHT_PERIOD__BUILDER_HPP_
