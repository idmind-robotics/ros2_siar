// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from idmind_msgs:msg/Bumpers.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__BUMPERS__BUILDER_HPP_
#define IDMIND_MSGS__MSG__DETAIL__BUMPERS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "idmind_msgs/msg/detail/bumpers__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace idmind_msgs
{

namespace msg
{

namespace builder
{

class Init_Bumpers_ne
{
public:
  explicit Init_Bumpers_ne(::idmind_msgs::msg::Bumpers & msg)
  : msg_(msg)
  {}
  ::idmind_msgs::msg::Bumpers ne(::idmind_msgs::msg::Bumpers::_ne_type arg)
  {
    msg_.ne = std::move(arg);
    return std::move(msg_);
  }

private:
  ::idmind_msgs::msg::Bumpers msg_;
};

class Init_Bumpers_se
{
public:
  explicit Init_Bumpers_se(::idmind_msgs::msg::Bumpers & msg)
  : msg_(msg)
  {}
  Init_Bumpers_ne se(::idmind_msgs::msg::Bumpers::_se_type arg)
  {
    msg_.se = std::move(arg);
    return Init_Bumpers_ne(msg_);
  }

private:
  ::idmind_msgs::msg::Bumpers msg_;
};

class Init_Bumpers_so
{
public:
  explicit Init_Bumpers_so(::idmind_msgs::msg::Bumpers & msg)
  : msg_(msg)
  {}
  Init_Bumpers_se so(::idmind_msgs::msg::Bumpers::_so_type arg)
  {
    msg_.so = std::move(arg);
    return Init_Bumpers_se(msg_);
  }

private:
  ::idmind_msgs::msg::Bumpers msg_;
};

class Init_Bumpers_no
{
public:
  Init_Bumpers_no()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Bumpers_so no(::idmind_msgs::msg::Bumpers::_no_type arg)
  {
    msg_.no = std::move(arg);
    return Init_Bumpers_so(msg_);
  }

private:
  ::idmind_msgs::msg::Bumpers msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::idmind_msgs::msg::Bumpers>()
{
  return idmind_msgs::msg::builder::Init_Bumpers_no();
}

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__BUMPERS__BUILDER_HPP_
