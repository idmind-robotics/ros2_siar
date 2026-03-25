// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from idmind_msgs:msg/Log.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__LOG__STRUCT_HPP_
#define IDMIND_MSGS__MSG__DETAIL__LOG__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__idmind_msgs__msg__Log __attribute__((deprecated))
#else
# define DEPRECATED__idmind_msgs__msg__Log __declspec(deprecated)
#endif

namespace idmind_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Log_
{
  using Type = Log_<ContainerAllocator>;

  explicit Log_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->timestamp = 0.0;
      this->origin_node = "";
      this->msg = "";
    }
  }

  explicit Log_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : origin_node(_alloc),
    msg(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->timestamp = 0.0;
      this->origin_node = "";
      this->msg = "";
    }
  }

  // field types and members
  using _timestamp_type =
    double;
  _timestamp_type timestamp;
  using _origin_node_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _origin_node_type origin_node;
  using _msg_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _msg_type msg;

  // setters for named parameter idiom
  Type & set__timestamp(
    const double & _arg)
  {
    this->timestamp = _arg;
    return *this;
  }
  Type & set__origin_node(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->origin_node = _arg;
    return *this;
  }
  Type & set__msg(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->msg = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    idmind_msgs::msg::Log_<ContainerAllocator> *;
  using ConstRawPtr =
    const idmind_msgs::msg::Log_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<idmind_msgs::msg::Log_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<idmind_msgs::msg::Log_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::Log_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::Log_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::Log_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::Log_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<idmind_msgs::msg::Log_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<idmind_msgs::msg::Log_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__idmind_msgs__msg__Log
    std::shared_ptr<idmind_msgs::msg::Log_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__idmind_msgs__msg__Log
    std::shared_ptr<idmind_msgs::msg::Log_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Log_ & other) const
  {
    if (this->timestamp != other.timestamp) {
      return false;
    }
    if (this->origin_node != other.origin_node) {
      return false;
    }
    if (this->msg != other.msg) {
      return false;
    }
    return true;
  }
  bool operator!=(const Log_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Log_

// alias to use template instance with default allocator
using Log =
  idmind_msgs::msg::Log_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__LOG__STRUCT_HPP_
