// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:msg/Encoders.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__ENCODERS__BUILDER_HPP_
#define IDMIND_MSGS__MSG__DETAIL__ENCODERS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/msg/detail/encoders__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace msg
{

namespace builder
{

class Init_Encoders_encoders
{
public:
  Init_Encoders_encoders()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::idmind_msgs::msg::Encoders encoders(::idmind_msgs::msg::Encoders::_encoders_type arg)
  {
    msg_.encoders = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::msg::Encoders msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::msg::Encoders>()
{
  return idmind_msgs::msg::builder::Init_Encoders_encoders();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__ENCODERS__BUILDER_HPP_
