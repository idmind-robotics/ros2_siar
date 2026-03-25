// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:srv/SteeringGains.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__STEERING_GAINS__BUILDER_HPP_
#define IDMIND_MSGS__SRV__DETAIL__STEERING_GAINS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/srv/detail/steering_gains__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace srv
{

namespace builder
{

class Init_SteeringGains_Request_ki_v
{
public:
  explicit Init_SteeringGains_Request_ki_v(::idmind_msgs::srv::SteeringGains_Request & msg)
  : msg_(msg)
  {}
  ::idmind_msgs::srv::SteeringGains_Request ki_v(::idmind_msgs::srv::SteeringGains_Request::_ki_v_type arg)
  {
    msg_.ki_v = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::srv::SteeringGains_Request msg_;
};

class Init_SteeringGains_Request_kp_v
{
public:
  explicit Init_SteeringGains_Request_kp_v(::idmind_msgs::srv::SteeringGains_Request & msg)
  : msg_(msg)
  {}
  Init_SteeringGains_Request_ki_v kp_v(::idmind_msgs::srv::SteeringGains_Request::_kp_v_type arg)
  {
    msg_.kp_v = std::move(arg);
    return Init_SteeringGains_Request_ki_v(msg_);
  }

private:
  ::idmind_msgs::srv::SteeringGains_Request msg_;
};

class Init_SteeringGains_Request_kd_p
{
public:
  explicit Init_SteeringGains_Request_kd_p(::idmind_msgs::srv::SteeringGains_Request & msg)
  : msg_(msg)
  {}
  Init_SteeringGains_Request_kp_v kd_p(::idmind_msgs::srv::SteeringGains_Request::_kd_p_type arg)
  {
    msg_.kd_p = std::move(arg);
    return Init_SteeringGains_Request_kp_v(msg_);
  }

private:
  ::idmind_msgs::srv::SteeringGains_Request msg_;
};

class Init_SteeringGains_Request_kp_p
{
public:
  Init_SteeringGains_Request_kp_p()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SteeringGains_Request_kd_p kp_p(::idmind_msgs::srv::SteeringGains_Request::_kp_p_type arg)
  {
    msg_.kp_p = std::move(arg);
    return Init_SteeringGains_Request_kd_p(msg_);
  }

private:
  ::idmind_msgs::srv::SteeringGains_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::srv::SteeringGains_Request>()
{
  return idmind_msgs::srv::builder::Init_SteeringGains_Request_kp_p();
}

}  // namespace idmind_msgs


namespace idmind_msgs
{

namespace srv
{

namespace builder
{

class Init_SteeringGains_Response_msg
{
public:
  explicit Init_SteeringGains_Response_msg(::idmind_msgs::srv::SteeringGains_Response & msg)
  : msg_(msg)
  {}
  ::idmind_msgs::srv::SteeringGains_Response msg(::idmind_msgs::srv::SteeringGains_Response::_msg_type arg)
  {
    msg_.msg = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::srv::SteeringGains_Response msg_;
};

class Init_SteeringGains_Response_success
{
public:
  Init_SteeringGains_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SteeringGains_Response_msg success(::idmind_msgs::srv::SteeringGains_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SteeringGains_Response_msg(msg_);
  }

private:
  ::idmind_msgs::srv::SteeringGains_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::srv::SteeringGains_Response>()
{
  return idmind_msgs::srv::builder::Init_SteeringGains_Response_success();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__SRV__DETAIL__STEERING_GAINS__BUILDER_HPP_
