// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:msg/SystemStatus.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__SYSTEM_STATUS__BUILDER_HPP_
#define IDMIND_MSGS__MSG__DETAIL__SYSTEM_STATUS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/msg/detail/system_status__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace msg
{

namespace builder
{

class Init_SystemStatus_driver_faults
{
public:
  explicit Init_SystemStatus_driver_faults(::idmind_msgs::msg::SystemStatus & msg)
  : msg_(msg)
  {}
  ::idmind_msgs::msg::SystemStatus driver_faults(::idmind_msgs::msg::SystemStatus::_driver_faults_type arg)
  {
    msg_.driver_faults = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::msg::SystemStatus msg_;
};

class Init_SystemStatus_driver_reset
{
public:
  explicit Init_SystemStatus_driver_reset(::idmind_msgs::msg::SystemStatus & msg)
  : msg_(msg)
  {}
  Init_SystemStatus_driver_faults driver_reset(::idmind_msgs::msg::SystemStatus::_driver_reset_type arg)
  {
    msg_.driver_reset = std::move(arg);
    return Init_SystemStatus_driver_faults(msg_);
  }

private:
  ::idmind_msgs::msg::SystemStatus msg_;
};

class Init_SystemStatus_driver_halted
{
public:
  explicit Init_SystemStatus_driver_halted(::idmind_msgs::msg::SystemStatus & msg)
  : msg_(msg)
  {}
  Init_SystemStatus_driver_reset driver_halted(::idmind_msgs::msg::SystemStatus::_driver_halted_type arg)
  {
    msg_.driver_halted = std::move(arg);
    return Init_SystemStatus_driver_reset(msg_);
  }

private:
  ::idmind_msgs::msg::SystemStatus msg_;
};

class Init_SystemStatus_driver_enabled
{
public:
  Init_SystemStatus_driver_enabled()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SystemStatus_driver_halted driver_enabled(::idmind_msgs::msg::SystemStatus::_driver_enabled_type arg)
  {
    msg_.driver_enabled = std::move(arg);
    return Init_SystemStatus_driver_halted(msg_);
  }

private:
  ::idmind_msgs::msg::SystemStatus msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::msg::SystemStatus>()
{
  return idmind_msgs::msg::builder::Init_SystemStatus_driver_enabled();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__SYSTEM_STATUS__BUILDER_HPP_
