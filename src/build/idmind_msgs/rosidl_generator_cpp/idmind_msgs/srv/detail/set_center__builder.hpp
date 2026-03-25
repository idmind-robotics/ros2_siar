// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:srv/SetCenter.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__SET_CENTER__BUILDER_HPP_
#define IDMIND_MSGS__SRV__DETAIL__SET_CENTER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/srv/detail/set_center__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace srv
{

namespace builder
{

class Init_SetCenter_Request_position
{
public:
  Init_SetCenter_Request_position()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::idmind_msgs::srv::SetCenter_Request position(::idmind_msgs::srv::SetCenter_Request::_position_type arg)
  {
    msg_.position = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::srv::SetCenter_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::srv::SetCenter_Request>()
{
  return idmind_msgs::srv::builder::Init_SetCenter_Request_position();
}

}  // namespace idmind_msgs


namespace idmind_msgs
{

namespace srv
{

namespace builder
{

class Init_SetCenter_Response_message
{
public:
  explicit Init_SetCenter_Response_message(::idmind_msgs::srv::SetCenter_Response & msg)
  : msg_(msg)
  {}
  ::idmind_msgs::srv::SetCenter_Response message(::idmind_msgs::srv::SetCenter_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::srv::SetCenter_Response msg_;
};

class Init_SetCenter_Response_success
{
public:
  Init_SetCenter_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetCenter_Response_message success(::idmind_msgs::srv::SetCenter_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SetCenter_Response_message(msg_);
  }

private:
  ::idmind_msgs::srv::SetCenter_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::srv::SetCenter_Response>()
{
  return idmind_msgs::srv::builder::Init_SetCenter_Response_success();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__SRV__DETAIL__SET_CENTER__BUILDER_HPP_
