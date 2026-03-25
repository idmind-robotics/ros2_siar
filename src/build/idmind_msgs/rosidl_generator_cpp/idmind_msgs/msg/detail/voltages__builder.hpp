// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:msg/Voltages.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__VOLTAGES__BUILDER_HPP_
#define IDMIND_MSGS__MSG__DETAIL__VOLTAGES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/msg/detail/voltages__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace msg
{

namespace builder
{

class Init_Voltages_motor_power_status
{
public:
  explicit Init_Voltages_motor_power_status(::idmind_msgs::msg::Voltages & msg)
  : msg_(msg)
  {}
  ::idmind_msgs::msg::Voltages motor_power_status(::idmind_msgs::msg::Voltages::_motor_power_status_type arg)
  {
    msg_.motor_power_status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::msg::Voltages msg_;
};

class Init_Voltages_motor_battery_current
{
public:
  explicit Init_Voltages_motor_battery_current(::idmind_msgs::msg::Voltages & msg)
  : msg_(msg)
  {}
  Init_Voltages_motor_power_status motor_battery_current(::idmind_msgs::msg::Voltages::_motor_battery_current_type arg)
  {
    msg_.motor_battery_current = std::move(arg);
    return Init_Voltages_motor_power_status(msg_);
  }

private:
  ::idmind_msgs::msg::Voltages msg_;
};

class Init_Voltages_motor_battery_voltage
{
public:
  explicit Init_Voltages_motor_battery_voltage(::idmind_msgs::msg::Voltages & msg)
  : msg_(msg)
  {}
  Init_Voltages_motor_battery_current motor_battery_voltage(::idmind_msgs::msg::Voltages::_motor_battery_voltage_type arg)
  {
    msg_.motor_battery_voltage = std::move(arg);
    return Init_Voltages_motor_battery_current(msg_);
  }

private:
  ::idmind_msgs::msg::Voltages msg_;
};

class Init_Voltages_cable_power_voltage
{
public:
  explicit Init_Voltages_cable_power_voltage(::idmind_msgs::msg::Voltages & msg)
  : msg_(msg)
  {}
  Init_Voltages_motor_battery_voltage cable_power_voltage(::idmind_msgs::msg::Voltages::_cable_power_voltage_type arg)
  {
    msg_.cable_power_voltage = std::move(arg);
    return Init_Voltages_motor_battery_voltage(msg_);
  }

private:
  ::idmind_msgs::msg::Voltages msg_;
};

class Init_Voltages_electronic_battery_current
{
public:
  explicit Init_Voltages_electronic_battery_current(::idmind_msgs::msg::Voltages & msg)
  : msg_(msg)
  {}
  Init_Voltages_cable_power_voltage electronic_battery_current(::idmind_msgs::msg::Voltages::_electronic_battery_current_type arg)
  {
    msg_.electronic_battery_current = std::move(arg);
    return Init_Voltages_cable_power_voltage(msg_);
  }

private:
  ::idmind_msgs::msg::Voltages msg_;
};

class Init_Voltages_electronic_battery_voltage
{
public:
  Init_Voltages_electronic_battery_voltage()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Voltages_electronic_battery_current electronic_battery_voltage(::idmind_msgs::msg::Voltages::_electronic_battery_voltage_type arg)
  {
    msg_.electronic_battery_voltage = std::move(arg);
    return Init_Voltages_electronic_battery_current(msg_);
  }

private:
  ::idmind_msgs::msg::Voltages msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::msg::Voltages>()
{
  return idmind_msgs::msg::builder::Init_Voltages_electronic_battery_voltage();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__VOLTAGES__BUILDER_HPP_
