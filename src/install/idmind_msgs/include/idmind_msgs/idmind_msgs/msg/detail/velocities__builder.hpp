// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:msg/Velocities.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__VELOCITIES__BUILDER_HPP_
#define IDMIND_MSGS__MSG__DETAIL__VELOCITIES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/msg/detail/velocities__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace msg
{

namespace builder
{

class Init_Velocities_velocities
{
public:
  Init_Velocities_velocities()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::idmind_msgs::msg::Velocities velocities(::idmind_msgs::msg::Velocities::_velocities_type arg)
  {
    msg_.velocities = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::msg::Velocities msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::msg::Velocities>()
{
  return idmind_msgs::msg::builder::Init_Velocities_velocities();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__VELOCITIES__BUILDER_HPP_
