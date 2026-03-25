// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from idmind_msgs:srv/SteeringGains.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__STEERING_GAINS__STRUCT_HPP_
#define IDMIND_MSGS__SRV__DETAIL__STEERING_GAINS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__idmind_msgs__srv__SteeringGains_Request __attribute__((deprecated))
#else
# define DEPRECATED__idmind_msgs__srv__SteeringGains_Request __declspec(deprecated)
#endif

namespace idmind_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SteeringGains_Request_
{
  using Type = SteeringGains_Request_<ContainerAllocator>;

  explicit SteeringGains_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->kp_p = 0;
      this->kd_p = 0;
      this->kp_v = 0;
      this->ki_v = 0;
    }
  }

  explicit SteeringGains_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->kp_p = 0;
      this->kd_p = 0;
      this->kp_v = 0;
      this->ki_v = 0;
    }
  }

  // field types and members
  using _kp_p_type =
    uint8_t;
  _kp_p_type kp_p;
  using _kd_p_type =
    uint8_t;
  _kd_p_type kd_p;
  using _kp_v_type =
    uint8_t;
  _kp_v_type kp_v;
  using _ki_v_type =
    uint8_t;
  _ki_v_type ki_v;

  // setters for named parameter idiom
  Type & set__kp_p(
    const uint8_t & _arg)
  {
    this->kp_p = _arg;
    return *this;
  }
  Type & set__kd_p(
    const uint8_t & _arg)
  {
    this->kd_p = _arg;
    return *this;
  }
  Type & set__kp_v(
    const uint8_t & _arg)
  {
    this->kp_v = _arg;
    return *this;
  }
  Type & set__ki_v(
    const uint8_t & _arg)
  {
    this->ki_v = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    idmind_msgs::srv::SteeringGains_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const idmind_msgs::srv::SteeringGains_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<idmind_msgs::srv::SteeringGains_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<idmind_msgs::srv::SteeringGains_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::srv::SteeringGains_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::srv::SteeringGains_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::srv::SteeringGains_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::srv::SteeringGains_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<idmind_msgs::srv::SteeringGains_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<idmind_msgs::srv::SteeringGains_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__idmind_msgs__srv__SteeringGains_Request
    std::shared_ptr<idmind_msgs::srv::SteeringGains_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__idmind_msgs__srv__SteeringGains_Request
    std::shared_ptr<idmind_msgs::srv::SteeringGains_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SteeringGains_Request_ & other) const
  {
    if (this->kp_p != other.kp_p) {
      return false;
    }
    if (this->kd_p != other.kd_p) {
      return false;
    }
    if (this->kp_v != other.kp_v) {
      return false;
    }
    if (this->ki_v != other.ki_v) {
      return false;
    }
    return true;
  }
  bool operator!=(const SteeringGains_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SteeringGains_Request_

// alias to use template instance with default allocator
using SteeringGains_Request =
  idmind_msgs::srv::SteeringGains_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace idmind_msgs


#ifndef _WIN32
# define DEPRECATED__idmind_msgs__srv__SteeringGains_Response __attribute__((deprecated))
#else
# define DEPRECATED__idmind_msgs__srv__SteeringGains_Response __declspec(deprecated)
#endif

namespace idmind_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SteeringGains_Response_
{
  using Type = SteeringGains_Response_<ContainerAllocator>;

  explicit SteeringGains_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->msg = "";
    }
  }

  explicit SteeringGains_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : msg(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->msg = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _msg_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _msg_type msg;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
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
    idmind_msgs::srv::SteeringGains_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const idmind_msgs::srv::SteeringGains_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<idmind_msgs::srv::SteeringGains_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<idmind_msgs::srv::SteeringGains_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::srv::SteeringGains_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::srv::SteeringGains_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::srv::SteeringGains_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::srv::SteeringGains_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<idmind_msgs::srv::SteeringGains_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<idmind_msgs::srv::SteeringGains_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__idmind_msgs__srv__SteeringGains_Response
    std::shared_ptr<idmind_msgs::srv::SteeringGains_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__idmind_msgs__srv__SteeringGains_Response
    std::shared_ptr<idmind_msgs::srv::SteeringGains_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SteeringGains_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->msg != other.msg) {
      return false;
    }
    return true;
  }
  bool operator!=(const SteeringGains_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SteeringGains_Response_

// alias to use template instance with default allocator
using SteeringGains_Response =
  idmind_msgs::srv::SteeringGains_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace idmind_msgs

namespace idmind_msgs
{

namespace srv
{

struct SteeringGains
{
  using Request = idmind_msgs::srv::SteeringGains_Request;
  using Response = idmind_msgs::srv::SteeringGains_Response;
};

}  // namespace srv

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__SRV__DETAIL__STEERING_GAINS__STRUCT_HPP_
