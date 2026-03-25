// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from idmind_msgs:msg/Encoders.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__ENCODERS__STRUCT_HPP_
#define IDMIND_MSGS__MSG__DETAIL__ENCODERS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__idmind_msgs__msg__Encoders __attribute__((deprecated))
#else
# define DEPRECATED__idmind_msgs__msg__Encoders __declspec(deprecated)
#endif

namespace idmind_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Encoders_
{
  using Type = Encoders_<ContainerAllocator>;

  explicit Encoders_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<int32_t, 6>::iterator, int32_t>(this->encoders.begin(), this->encoders.end(), 0l);
    }
  }

  explicit Encoders_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : encoders(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      std::fill<typename std::array<int32_t, 6>::iterator, int32_t>(this->encoders.begin(), this->encoders.end(), 0l);
    }
  }

  // field types and members
  using _encoders_type =
    std::array<int32_t, 6>;
  _encoders_type encoders;

  // setters for named parameter idiom
  Type & set__encoders(
    const std::array<int32_t, 6> & _arg)
  {
    this->encoders = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    idmind_msgs::msg::Encoders_<ContainerAllocator> *;
  using ConstRawPtr =
    const idmind_msgs::msg::Encoders_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<idmind_msgs::msg::Encoders_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<idmind_msgs::msg::Encoders_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::Encoders_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::Encoders_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::Encoders_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::Encoders_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<idmind_msgs::msg::Encoders_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<idmind_msgs::msg::Encoders_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__idmind_msgs__msg__Encoders
    std::shared_ptr<idmind_msgs::msg::Encoders_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__idmind_msgs__msg__Encoders
    std::shared_ptr<idmind_msgs::msg::Encoders_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Encoders_ & other) const
  {
    if (this->encoders != other.encoders) {
      return false;
    }
    return true;
  }
  bool operator!=(const Encoders_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Encoders_

// alias to use template instance with default allocator
using Encoders =
  idmind_msgs::msg::Encoders_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__ENCODERS__STRUCT_HPP_
