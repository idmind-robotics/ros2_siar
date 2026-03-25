// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:msg/Log.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__LOG__BUILDER_HPP_
#define IDMIND_MSGS__MSG__DETAIL__LOG__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/msg/detail/log__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace msg
{

namespace builder
{

class Init_Log_msg
{
public:
  explicit Init_Log_msg(::idmind_msgs::msg::Log & msg)
  : msg_(msg)
  {}
  ::idmind_msgs::msg::Log msg(::idmind_msgs::msg::Log::_msg_type arg)
  {
    msg_.msg = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::msg::Log msg_;
};

class Init_Log_origin_node
{
public:
  explicit Init_Log_origin_node(::idmind_msgs::msg::Log & msg)
  : msg_(msg)
  {}
  Init_Log_msg origin_node(::idmind_msgs::msg::Log::_origin_node_type arg)
  {
    msg_.origin_node = std::move(arg);
    return Init_Log_msg(msg_);
  }

private:
  ::idmind_msgs::msg::Log msg_;
};

class Init_Log_timestamp
{
public:
  Init_Log_timestamp()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Log_origin_node timestamp(::idmind_msgs::msg::Log::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_Log_origin_node(msg_);
  }

private:
  ::idmind_msgs::msg::Log msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::msg::Log>()
{
  return idmind_msgs::msg::builder::Init_Log_timestamp();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__LOG__BUILDER_HPP_
