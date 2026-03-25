// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from idmind_msgs:msg/SafetyStatus.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__SAFETY_STATUS__STRUCT_HPP_
#define IDMIND_MSGS__MSG__DETAIL__SAFETY_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__idmind_msgs__msg__SafetyStatus __attribute__((deprecated))
#else
# define DEPRECATED__idmind_msgs__msg__SafetyStatus __declspec(deprecated)
#endif

namespace idmind_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct SafetyStatus_
{
  using Type = SafetyStatus_<ContainerAllocator>;

  explicit SafetyStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->lidar_alert = false;
      this->lidar_warning = false;
      this->lidar_attention = false;
      this->remote_enable = false;
      this->front_bumper = false;
      this->back_bumper = false;
      this->steering_enable = false;
    }
  }

  explicit SafetyStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->lidar_alert = false;
      this->lidar_warning = false;
      this->lidar_attention = false;
      this->remote_enable = false;
      this->front_bumper = false;
      this->back_bumper = false;
      this->steering_enable = false;
    }
  }

  // field types and members
  using _lidar_alert_type =
    bool;
  _lidar_alert_type lidar_alert;
  using _lidar_warning_type =
    bool;
  _lidar_warning_type lidar_warning;
  using _lidar_attention_type =
    bool;
  _lidar_attention_type lidar_attention;
  using _remote_enable_type =
    bool;
  _remote_enable_type remote_enable;
  using _front_bumper_type =
    bool;
  _front_bumper_type front_bumper;
  using _back_bumper_type =
    bool;
  _back_bumper_type back_bumper;
  using _steering_enable_type =
    bool;
  _steering_enable_type steering_enable;

  // setters for named parameter idiom
  Type & set__lidar_alert(
    const bool & _arg)
  {
    this->lidar_alert = _arg;
    return *this;
  }
  Type & set__lidar_warning(
    const bool & _arg)
  {
    this->lidar_warning = _arg;
    return *this;
  }
  Type & set__lidar_attention(
    const bool & _arg)
  {
    this->lidar_attention = _arg;
    return *this;
  }
  Type & set__remote_enable(
    const bool & _arg)
  {
    this->remote_enable = _arg;
    return *this;
  }
  Type & set__front_bumper(
    const bool & _arg)
  {
    this->front_bumper = _arg;
    return *this;
  }
  Type & set__back_bumper(
    const bool & _arg)
  {
    this->back_bumper = _arg;
    return *this;
  }
  Type & set__steering_enable(
    const bool & _arg)
  {
    this->steering_enable = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    idmind_msgs::msg::SafetyStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const idmind_msgs::msg::SafetyStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<idmind_msgs::msg::SafetyStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<idmind_msgs::msg::SafetyStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::SafetyStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::SafetyStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::SafetyStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::SafetyStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<idmind_msgs::msg::SafetyStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<idmind_msgs::msg::SafetyStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__idmind_msgs__msg__SafetyStatus
    std::shared_ptr<idmind_msgs::msg::SafetyStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__idmind_msgs__msg__SafetyStatus
    std::shared_ptr<idmind_msgs::msg::SafetyStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SafetyStatus_ & other) const
  {
    if (this->lidar_alert != other.lidar_alert) {
      return false;
    }
    if (this->lidar_warning != other.lidar_warning) {
      return false;
    }
    if (this->lidar_attention != other.lidar_attention) {
      return false;
    }
    if (this->remote_enable != other.remote_enable) {
      return false;
    }
    if (this->front_bumper != other.front_bumper) {
      return false;
    }
    if (this->back_bumper != other.back_bumper) {
      return false;
    }
    if (this->steering_enable != other.steering_enable) {
      return false;
    }
    return true;
  }
  bool operator!=(const SafetyStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SafetyStatus_

// alias to use template instance with default allocator
using SafetyStatus =
  idmind_msgs::msg::SafetyStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__SAFETY_STATUS__STRUCT_HPP_
