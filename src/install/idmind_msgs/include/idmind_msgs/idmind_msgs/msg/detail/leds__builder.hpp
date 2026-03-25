// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:msg/Leds.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__LEDS__BUILDER_HPP_
#define IDMIND_MSGS__MSG__DETAIL__LEDS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/msg/detail/leds__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace msg
{

namespace builder
{

class Init_Leds_blue
{
public:
  explicit Init_Leds_blue(::idmind_msgs::msg::Leds & msg)
  : msg_(msg)
  {}
  ::idmind_msgs::msg::Leds blue(::idmind_msgs::msg::Leds::_blue_type arg)
  {
    msg_.blue = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::msg::Leds msg_;
};

class Init_Leds_green
{
public:
  explicit Init_Leds_green(::idmind_msgs::msg::Leds & msg)
  : msg_(msg)
  {}
  Init_Leds_blue green(::idmind_msgs::msg::Leds::_green_type arg)
  {
    msg_.green = std::move(arg);
    return Init_Leds_blue(msg_);
  }

private:
  ::idmind_msgs::msg::Leds msg_;
};

class Init_Leds_red
{
public:
  Init_Leds_red()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Leds_green red(::idmind_msgs::msg::Leds::_red_type arg)
  {
    msg_.red = std::move(arg);
    return Init_Leds_green(msg_);
  }

private:
  ::idmind_msgs::msg::Leds msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::msg::Leds>()
{
  return idmind_msgs::msg::builder::Init_Leds_red();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__LEDS__BUILDER_HPP_
