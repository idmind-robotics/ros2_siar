// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from idmind_msgs:srv/SetCenter.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__SRV__DETAIL__SET_CENTER__STRUCT_HPP_
#define IDMIND_MSGS__SRV__DETAIL__SET_CENTER__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__idmind_msgs__srv__SetCenter_Request __attribute__((deprecated))
#else
# define DEPRECATED__idmind_msgs__srv__SetCenter_Request __declspec(deprecated)
#endif

namespace idmind_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetCenter_Request_
{
  using Type = SetCenter_Request_<ContainerAllocator>;

  explicit SetCenter_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->position = 0.0f;
    }
  }

  explicit SetCenter_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->position = 0.0f;
    }
  }

  // field types and members
  using _position_type =
    float;
  _position_type position;

  // setters for named parameter idiom
  Type & set__position(
    const float & _arg)
  {
    this->position = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    idmind_msgs::srv::SetCenter_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const idmind_msgs::srv::SetCenter_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<idmind_msgs::srv::SetCenter_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<idmind_msgs::srv::SetCenter_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::srv::SetCenter_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::srv::SetCenter_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::srv::SetCenter_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::srv::SetCenter_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<idmind_msgs::srv::SetCenter_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<idmind_msgs::srv::SetCenter_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__idmind_msgs__srv__SetCenter_Request
    std::shared_ptr<idmind_msgs::srv::SetCenter_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__idmind_msgs__srv__SetCenter_Request
    std::shared_ptr<idmind_msgs::srv::SetCenter_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetCenter_Request_ & other) const
  {
    if (this->position != other.position) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetCenter_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetCenter_Request_

// alias to use template instance with default allocator
using SetCenter_Request =
  idmind_msgs::srv::SetCenter_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace idmind_msgs


#ifndef _WIN32
# define DEPRECATED__idmind_msgs__srv__SetCenter_Response __attribute__((deprecated))
#else
# define DEPRECATED__idmind_msgs__srv__SetCenter_Response __declspec(deprecated)
#endif

namespace idmind_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetCenter_Response_
{
  using Type = SetCenter_Response_<ContainerAllocator>;

  explicit SetCenter_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  explicit SetCenter_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    idmind_msgs::srv::SetCenter_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const idmind_msgs::srv::SetCenter_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<idmind_msgs::srv::SetCenter_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<idmind_msgs::srv::SetCenter_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::srv::SetCenter_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::srv::SetCenter_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::srv::SetCenter_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::srv::SetCenter_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<idmind_msgs::srv::SetCenter_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<idmind_msgs::srv::SetCenter_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__idmind_msgs__srv__SetCenter_Response
    std::shared_ptr<idmind_msgs::srv::SetCenter_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__idmind_msgs__srv__SetCenter_Response
    std::shared_ptr<idmind_msgs::srv::SetCenter_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetCenter_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetCenter_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetCenter_Response_

// alias to use template instance with default allocator
using SetCenter_Response =
  idmind_msgs::srv::SetCenter_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace idmind_msgs

namespace idmind_msgs
{

namespace srv
{

struct SetCenter
{
  using Request = idmind_msgs::srv::SetCenter_Request;
  using Response = idmind_msgs::srv::SetCenter_Response;
};

}  // namespace srv

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__SRV__DETAIL__SET_CENTER__STRUCT_HPP_
