// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:msg/SafetyStatus.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__SAFETY_STATUS__BUILDER_HPP_
#define IDMIND_MSGS__MSG__DETAIL__SAFETY_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/msg/detail/safety_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace msg
{

namespace builder
{

class Init_SafetyStatus_steering_enable
{
public:
  explicit Init_SafetyStatus_steering_enable(::idmind_msgs::msg::SafetyStatus & msg)
  : msg_(msg)
  {}
  ::idmind_msgs::msg::SafetyStatus steering_enable(::idmind_msgs::msg::SafetyStatus::_steering_enable_type arg)
  {
    msg_.steering_enable = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::msg::SafetyStatus msg_;
};

class Init_SafetyStatus_back_bumper
{
public:
  explicit Init_SafetyStatus_back_bumper(::idmind_msgs::msg::SafetyStatus & msg)
  : msg_(msg)
  {}
  Init_SafetyStatus_steering_enable back_bumper(::idmind_msgs::msg::SafetyStatus::_back_bumper_type arg)
  {
    msg_.back_bumper = std::move(arg);
    return Init_SafetyStatus_steering_enable(msg_);
  }

private:
  ::idmind_msgs::msg::SafetyStatus msg_;
};

class Init_SafetyStatus_front_bumper
{
public:
  explicit Init_SafetyStatus_front_bumper(::idmind_msgs::msg::SafetyStatus & msg)
  : msg_(msg)
  {}
  Init_SafetyStatus_back_bumper front_bumper(::idmind_msgs::msg::SafetyStatus::_front_bumper_type arg)
  {
    msg_.front_bumper = std::move(arg);
    return Init_SafetyStatus_back_bumper(msg_);
  }

private:
  ::idmind_msgs::msg::SafetyStatus msg_;
};

class Init_SafetyStatus_remote_enable
{
public:
  explicit Init_SafetyStatus_remote_enable(::idmind_msgs::msg::SafetyStatus & msg)
  : msg_(msg)
  {}
  Init_SafetyStatus_front_bumper remote_enable(::idmind_msgs::msg::SafetyStatus::_remote_enable_type arg)
  {
    msg_.remote_enable = std::move(arg);
    return Init_SafetyStatus_front_bumper(msg_);
  }

private:
  ::idmind_msgs::msg::SafetyStatus msg_;
};

class Init_SafetyStatus_lidar_attention
{
public:
  explicit Init_SafetyStatus_lidar_attention(::idmind_msgs::msg::SafetyStatus & msg)
  : msg_(msg)
  {}
  Init_SafetyStatus_remote_enable lidar_attention(::idmind_msgs::msg::SafetyStatus::_lidar_attention_type arg)
  {
    msg_.lidar_attention = std::move(arg);
    return Init_SafetyStatus_remote_enable(msg_);
  }

private:
  ::idmind_msgs::msg::SafetyStatus msg_;
};

class Init_SafetyStatus_lidar_warning
{
public:
  explicit Init_SafetyStatus_lidar_warning(::idmind_msgs::msg::SafetyStatus & msg)
  : msg_(msg)
  {}
  Init_SafetyStatus_lidar_attention lidar_warning(::idmind_msgs::msg::SafetyStatus::_lidar_warning_type arg)
  {
    msg_.lidar_warning = std::move(arg);
    return Init_SafetyStatus_lidar_attention(msg_);
  }

private:
  ::idmind_msgs::msg::SafetyStatus msg_;
};

class Init_SafetyStatus_lidar_alert
{
public:
  Init_SafetyStatus_lidar_alert()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SafetyStatus_lidar_warning lidar_alert(::idmind_msgs::msg::SafetyStatus::_lidar_alert_type arg)
  {
    msg_.lidar_alert = std::move(arg);
    return Init_SafetyStatus_lidar_warning(msg_);
  }

private:
  ::idmind_msgs::msg::SafetyStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::msg::SafetyStatus>()
{
  return idmind_msgs::msg::builder::Init_SafetyStatus_lidar_alert();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__SAFETY_STATUS__BUILDER_HPP_
