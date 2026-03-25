// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from idmind_msgs:msg/Bumpers.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__BUMPERS__STRUCT_HPP_
#define IDMIND_MSGS__MSG__DETAIL__BUMPERS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__idmind_msgs__msg__Bumpers __attribute__((deprecated))
#else
# define DEPRECATED__idmind_msgs__msg__Bumpers __declspec(deprecated)
#endif

namespace idmind_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Bumpers_
{
  using Type = Bumpers_<ContainerAllocator>;

  explicit Bumpers_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->no = false;
      this->so = false;
      this->se = false;
      this->ne = false;
    }
  }

  explicit Bumpers_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->no = false;
      this->so = false;
      this->se = false;
      this->ne = false;
    }
  }

  // field types and members
  using _no_type =
    bool;
  _no_type no;
  using _so_type =
    bool;
  _so_type so;
  using _se_type =
    bool;
  _se_type se;
  using _ne_type =
    bool;
  _ne_type ne;

  // setters for named parameter idiom
  Type & set__no(
    const bool & _arg)
  {
    this->no = _arg;
    return *this;
  }
  Type & set__so(
    const bool & _arg)
  {
    this->so = _arg;
    return *this;
  }
  Type & set__se(
    const bool & _arg)
  {
    this->se = _arg;
    return *this;
  }
  Type & set__ne(
    const bool & _arg)
  {
    this->ne = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    idmind_msgs::msg::Bumpers_<ContainerAllocator> *;
  using ConstRawPtr =
    const idmind_msgs::msg::Bumpers_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<idmind_msgs::msg::Bumpers_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<idmind_msgs::msg::Bumpers_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::Bumpers_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::Bumpers_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::Bumpers_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::Bumpers_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<idmind_msgs::msg::Bumpers_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<idmind_msgs::msg::Bumpers_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__idmind_msgs__msg__Bumpers
    std::shared_ptr<idmind_msgs::msg::Bumpers_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__idmind_msgs__msg__Bumpers
    std::shared_ptr<idmind_msgs::msg::Bumpers_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Bumpers_ & other) const
  {
    if (this->no != other.no) {
      return false;
    }
    if (this->so != other.so) {
      return false;
    }
    if (this->se != other.se) {
      return false;
    }
    if (this->ne != other.ne) {
      return false;
    }
    return true;
  }
  bool operator!=(const Bumpers_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Bumpers_

// alias to use template instance with default allocator
using Bumpers =
  idmind_msgs::msg::Bumpers_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__BUMPERS__STRUCT_HPP_
