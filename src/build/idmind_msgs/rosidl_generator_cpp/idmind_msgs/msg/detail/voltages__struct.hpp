// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from idmind_msgs:msg/Voltages.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__VOLTAGES__STRUCT_HPP_
#define IDMIND_MSGS__MSG__DETAIL__VOLTAGES__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__idmind_msgs__msg__Voltages __attribute__((deprecated))
#else
# define DEPRECATED__idmind_msgs__msg__Voltages __declspec(deprecated)
#endif

namespace idmind_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Voltages_
{
  using Type = Voltages_<ContainerAllocator>;

  explicit Voltages_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->electronic_battery_voltage = 0.0f;
      this->electronic_battery_current = 0.0f;
      this->cable_power_voltage = 0.0f;
      this->motor_battery_voltage = 0.0f;
      this->motor_battery_current = 0.0f;
      this->motor_power_status = 0;
    }
  }

  explicit Voltages_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->electronic_battery_voltage = 0.0f;
      this->electronic_battery_current = 0.0f;
      this->cable_power_voltage = 0.0f;
      this->motor_battery_voltage = 0.0f;
      this->motor_battery_current = 0.0f;
      this->motor_power_status = 0;
    }
  }

  // field types and members
  using _electronic_battery_voltage_type =
    float;
  _electronic_battery_voltage_type electronic_battery_voltage;
  using _electronic_battery_current_type =
    float;
  _electronic_battery_current_type electronic_battery_current;
  using _cable_power_voltage_type =
    float;
  _cable_power_voltage_type cable_power_voltage;
  using _motor_battery_voltage_type =
    float;
  _motor_battery_voltage_type motor_battery_voltage;
  using _motor_battery_current_type =
    float;
  _motor_battery_current_type motor_battery_current;
  using _motor_power_status_type =
    uint16_t;
  _motor_power_status_type motor_power_status;

  // setters for named parameter idiom
  Type & set__electronic_battery_voltage(
    const float & _arg)
  {
    this->electronic_battery_voltage = _arg;
    return *this;
  }
  Type & set__electronic_battery_current(
    const float & _arg)
  {
    this->electronic_battery_current = _arg;
    return *this;
  }
  Type & set__cable_power_voltage(
    const float & _arg)
  {
    this->cable_power_voltage = _arg;
    return *this;
  }
  Type & set__motor_battery_voltage(
    const float & _arg)
  {
    this->motor_battery_voltage = _arg;
    return *this;
  }
  Type & set__motor_battery_current(
    const float & _arg)
  {
    this->motor_battery_current = _arg;
    return *this;
  }
  Type & set__motor_power_status(
    const uint16_t & _arg)
  {
    this->motor_power_status = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    idmind_msgs::msg::Voltages_<ContainerAllocator> *;
  using ConstRawPtr =
    const idmind_msgs::msg::Voltages_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<idmind_msgs::msg::Voltages_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<idmind_msgs::msg::Voltages_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::Voltages_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::Voltages_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::Voltages_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::Voltages_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<idmind_msgs::msg::Voltages_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<idmind_msgs::msg::Voltages_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__idmind_msgs__msg__Voltages
    std::shared_ptr<idmind_msgs::msg::Voltages_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__idmind_msgs__msg__Voltages
    std::shared_ptr<idmind_msgs::msg::Voltages_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Voltages_ & other) const
  {
    if (this->electronic_battery_voltage != other.electronic_battery_voltage) {
      return false;
    }
    if (this->electronic_battery_current != other.electronic_battery_current) {
      return false;
    }
    if (this->cable_power_voltage != other.cable_power_voltage) {
      return false;
    }
    if (this->motor_battery_voltage != other.motor_battery_voltage) {
      return false;
    }
    if (this->motor_battery_current != other.motor_battery_current) {
      return false;
    }
    if (this->motor_power_status != other.motor_power_status) {
      return false;
    }
    return true;
  }
  bool operator!=(const Voltages_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Voltages_

// alias to use template instance with default allocator
using Voltages =
  idmind_msgs::msg::Voltages_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__VOLTAGES__STRUCT_HPP_
