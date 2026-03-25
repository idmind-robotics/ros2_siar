// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from idmind_msgs:msg/SystemStatus.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__SYSTEM_STATUS__STRUCT_HPP_
#define IDMIND_MSGS__MSG__DETAIL__SYSTEM_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__idmind_msgs__msg__SystemStatus __attribute__((deprecated))
#else
# define DEPRECATED__idmind_msgs__msg__SystemStatus __declspec(deprecated)
#endif

namespace idmind_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SystemStatus_
{
  using Type = SystemStatus_<ContainerAllocator>;

  explicit SystemStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->driver_enabled = false;
      this->driver_halted = false;
      this->driver_reset = false;
      this->driver_faults = 0;
    }
  }

  explicit SystemStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->driver_enabled = false;
      this->driver_halted = false;
      this->driver_reset = false;
      this->driver_faults = 0;
    }
  }

  // field types and members
  using _driver_enabled_type =
    bool;
  _driver_enabled_type driver_enabled;
  using _driver_halted_type =
    bool;
  _driver_halted_type driver_halted;
  using _driver_reset_type =
    bool;
  _driver_reset_type driver_reset;
  using _driver_faults_type =
    int16_t;
  _driver_faults_type driver_faults;

  // setters for named parameter idiom
  Type & set__driver_enabled(
    const bool & _arg)
  {
    this->driver_enabled = _arg;
    return *this;
  }
  Type & set__driver_halted(
    const bool & _arg)
  {
    this->driver_halted = _arg;
    return *this;
  }
  Type & set__driver_reset(
    const bool & _arg)
  {
    this->driver_reset = _arg;
    return *this;
  }
  Type & set__driver_faults(
    const int16_t & _arg)
  {
    this->driver_faults = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    idmind_msgs::msg::SystemStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const idmind_msgs::msg::SystemStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<idmind_msgs::msg::SystemStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<idmind_msgs::msg::SystemStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::SystemStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::SystemStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::SystemStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::SystemStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<idmind_msgs::msg::SystemStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<idmind_msgs::msg::SystemStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__idmind_msgs__msg__SystemStatus
    std::shared_ptr<idmind_msgs::msg::SystemStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__idmind_msgs__msg__SystemStatus
    std::shared_ptr<idmind_msgs::msg::SystemStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SystemStatus_ & other) const
  {
    if (this->driver_enabled != other.driver_enabled) {
      return false;
    }
    if (this->driver_halted != other.driver_halted) {
      return false;
    }
    if (this->driver_reset != other.driver_reset) {
      return false;
    }
    if (this->driver_faults != other.driver_faults) {
      return false;
    }
    return true;
  }
  bool operator!=(const SystemStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SystemStatus_

// alias to use template instance with default allocator
using SystemStatus =
  idmind_msgs::msg::SystemStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__SYSTEM_STATUS__STRUCT_HPP_
