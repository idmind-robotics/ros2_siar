// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:srv/PoleConfig.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__POLE_CONFIG__BUILDER_HPP_
#define IDMIND_MSGS__SRV__DETAIL__POLE_CONFIG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/srv/detail/pole_config__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace srv
{

namespace builder
{

class Init_PoleConfig_Request_blue
{
public:
  explicit Init_PoleConfig_Request_blue(::idmind_msgs::srv::PoleConfig_Request & msg)
  : msg_(msg)
  {}
  ::idmind_msgs::srv::PoleConfig_Request blue(::idmind_msgs::srv::PoleConfig_Request::_blue_type arg)
  {
    msg_.blue = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::srv::PoleConfig_Request msg_;
};

class Init_PoleConfig_Request_green
{
public:
  explicit Init_PoleConfig_Request_green(::idmind_msgs::srv::PoleConfig_Request & msg)
  : msg_(msg)
  {}
  Init_PoleConfig_Request_blue green(::idmind_msgs::srv::PoleConfig_Request::_green_type arg)
  {
    msg_.green = std::move(arg);
    return Init_PoleConfig_Request_blue(msg_);
  }

private:
  ::idmind_msgs::srv::PoleConfig_Request msg_;
};

class Init_PoleConfig_Request_red
{
public:
  explicit Init_PoleConfig_Request_red(::idmind_msgs::srv::PoleConfig_Request & msg)
  : msg_(msg)
  {}
  Init_PoleConfig_Request_green red(::idmind_msgs::srv::PoleConfig_Request::_red_type arg)
  {
    msg_.red = std::move(arg);
    return Init_PoleConfig_Request_green(msg_);
  }

private:
  ::idmind_msgs::srv::PoleConfig_Request msg_;
};

class Init_PoleConfig_Request_active_low
{
public:
  explicit Init_PoleConfig_Request_active_low(::idmind_msgs::srv::PoleConfig_Request & msg)
  : msg_(msg)
  {}
  Init_PoleConfig_Request_red active_low(::idmind_msgs::srv::PoleConfig_Request::_active_low_type arg)
  {
    msg_.active_low = std::move(arg);
    return Init_PoleConfig_Request_red(msg_);
  }

private:
  ::idmind_msgs::srv::PoleConfig_Request msg_;
};

class Init_PoleConfig_Request_active_high
{
public:
  explicit Init_PoleConfig_Request_active_high(::idmind_msgs::srv::PoleConfig_Request & msg)
  : msg_(msg)
  {}
  Init_PoleConfig_Request_active_low active_high(::idmind_msgs::srv::PoleConfig_Request::_active_high_type arg)
  {
    msg_.active_high = std::move(arg);
    return Init_PoleConfig_Request_active_low(msg_);
  }

private:
  ::idmind_msgs::srv::PoleConfig_Request msg_;
};

class Init_PoleConfig_Request_pole
{
public:
  Init_PoleConfig_Request_pole()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PoleConfig_Request_active_high pole(::idmind_msgs::srv::PoleConfig_Request::_pole_type arg)
  {
    msg_.pole = std::move(arg);
    return Init_PoleConfig_Request_active_high(msg_);
  }

private:
  ::idmind_msgs::srv::PoleConfig_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::srv::PoleConfig_Request>()
{
  return idmind_msgs::srv::builder::Init_PoleConfig_Request_pole();
}

}  // namespace idmind_msgs


namespace idmind_msgs
{

namespace srv
{

namespace builder
{

class Init_PoleConfig_Response_success
{
public:
  Init_PoleConfig_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::idmind_msgs::srv::PoleConfig_Response success(::idmind_msgs::srv::PoleConfig_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::srv::PoleConfig_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::srv::PoleConfig_Response>()
{
  return idmind_msgs::srv::builder::Init_PoleConfig_Response_success();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__SRV__DETAIL__POLE_CONFIG__BUILDER_HPP_
