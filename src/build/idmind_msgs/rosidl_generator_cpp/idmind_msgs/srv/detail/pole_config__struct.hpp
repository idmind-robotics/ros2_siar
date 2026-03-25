// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from idmind_msgs:srv/PoleConfig.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__POLE_CONFIG__STRUCT_HPP_
#define IDMIND_MSGS__SRV__DETAIL__POLE_CONFIG__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__idmind_msgs__srv__PoleConfig_Request __attribute__((deprecated))
#else
# define DEPRECATED__idmind_msgs__srv__PoleConfig_Request __declspec(deprecated)
#endif

namespace idmind_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct PoleConfig_Request_
{
  using Type = PoleConfig_Request_<ContainerAllocator>;

  explicit PoleConfig_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pole = 0;
      this->active_high = false;
      this->active_low = false;
      this->red = false;
      this->green = false;
      this->blue = false;
    }
  }

  explicit PoleConfig_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->pole = 0;
      this->active_high = false;
      this->active_low = false;
      this->red = false;
      this->green = false;
      this->blue = false;
    }
  }

  // field types and members
  using _pole_type =
    uint8_t;
  _pole_type pole;
  using _active_high_type =
    bool;
  _active_high_type active_high;
  using _active_low_type =
    bool;
  _active_low_type active_low;
  using _red_type =
    bool;
  _red_type red;
  using _green_type =
    bool;
  _green_type green;
  using _blue_type =
    bool;
  _blue_type blue;

  // setters for named parameter idiom
  Type & set__pole(
    const uint8_t & _arg)
  {
    this->pole = _arg;
    return *this;
  }
  Type & set__active_high(
    const bool & _arg)
  {
    this->active_high = _arg;
    return *this;
  }
  Type & set__active_low(
    const bool & _arg)
  {
    this->active_low = _arg;
    return *this;
  }
  Type & set__red(
    const bool & _arg)
  {
    this->red = _arg;
    return *this;
  }
  Type & set__green(
    const bool & _arg)
  {
    this->green = _arg;
    return *this;
  }
  Type & set__blue(
    const bool & _arg)
  {
    this->blue = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    idmind_msgs::srv::PoleConfig_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const idmind_msgs::srv::PoleConfig_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<idmind_msgs::srv::PoleConfig_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<idmind_msgs::srv::PoleConfig_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::srv::PoleConfig_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::srv::PoleConfig_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::srv::PoleConfig_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::srv::PoleConfig_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<idmind_msgs::srv::PoleConfig_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<idmind_msgs::srv::PoleConfig_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__idmind_msgs__srv__PoleConfig_Request
    std::shared_ptr<idmind_msgs::srv::PoleConfig_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__idmind_msgs__srv__PoleConfig_Request
    std::shared_ptr<idmind_msgs::srv::PoleConfig_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PoleConfig_Request_ & other) const
  {
    if (this->pole != other.pole) {
      return false;
    }
    if (this->active_high != other.active_high) {
      return false;
    }
    if (this->active_low != other.active_low) {
      return false;
    }
    if (this->red != other.red) {
      return false;
    }
    if (this->green != other.green) {
      return false;
    }
    if (this->blue != other.blue) {
      return false;
    }
    return true;
  }
  bool operator!=(const PoleConfig_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PoleConfig_Request_

// alias to use template instance with default allocator
using PoleConfig_Request =
  idmind_msgs::srv::PoleConfig_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace idmind_msgs


#ifndef _WIN32
# define DEPRECATED__idmind_msgs__srv__PoleConfig_Response __attribute__((deprecated))
#else
# define DEPRECATED__idmind_msgs__srv__PoleConfig_Response __declspec(deprecated)
#endif

namespace idmind_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct PoleConfig_Response_
{
  using Type = PoleConfig_Response_<ContainerAllocator>;

  explicit PoleConfig_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
    }
  }

  explicit PoleConfig_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    idmind_msgs::srv::PoleConfig_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const idmind_msgs::srv::PoleConfig_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<idmind_msgs::srv::PoleConfig_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<idmind_msgs::srv::PoleConfig_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::srv::PoleConfig_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::srv::PoleConfig_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::srv::PoleConfig_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::srv::PoleConfig_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<idmind_msgs::srv::PoleConfig_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<idmind_msgs::srv::PoleConfig_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__idmind_msgs__srv__PoleConfig_Response
    std::shared_ptr<idmind_msgs::srv::PoleConfig_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__idmind_msgs__srv__PoleConfig_Response
    std::shared_ptr<idmind_msgs::srv::PoleConfig_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PoleConfig_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    return true;
  }
  bool operator!=(const PoleConfig_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PoleConfig_Response_

// alias to use template instance with default allocator
using PoleConfig_Response =
  idmind_msgs::srv::PoleConfig_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace idmind_msgs

namespace idmind_msgs
{

namespace srv
{

struct PoleConfig
{
  using Request = idmind_msgs::srv::PoleConfig_Request;
  using Response = idmind_msgs::srv::PoleConfig_Response;
};

}  // namespace srv

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__SRV__DETAIL__POLE_CONFIG__STRUCT_HPP_
