// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:msg/Obstacles.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__OBSTACLES__BUILDER_HPP_
#define IDMIND_MSGS__MSG__DETAIL__OBSTACLES__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/msg/detail/obstacles__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace msg
{

namespace builder
{

class Init_Obstacles_obstacles
{
public:
  Init_Obstacles_obstacles()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::idmind_msgs::msg::Obstacles obstacles(::idmind_msgs::msg::Obstacles::_obstacles_type arg)
  {
    msg_.obstacles = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::msg::Obstacles msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::msg::Obstacles>()
{
  return idmind_msgs::msg::builder::Init_Obstacles_obstacles();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__OBSTACLES__BUILDER_HPP_
