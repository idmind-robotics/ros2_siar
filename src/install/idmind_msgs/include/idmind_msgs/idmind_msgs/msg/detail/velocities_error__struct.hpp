// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from idmind_msgs:msg/VelocitiesError.idl
// generated code does not contain a copyright notice

#ifndef IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__STRUCT_HPP_
#define IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'velocities_error'
#include "std_msgs/msg/detail/float64__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__idmind_msgs__msg__VelocitiesError __attribute__((deprecated))
#else
# define DEPRECATED__idmind_msgs__msg__VelocitiesError __declspec(deprecated)
#endif

namespace idmind_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct VelocitiesError_
{
  using Type = VelocitiesError_<ContainerAllocator>;

  explicit VelocitiesError_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->velocities_error.fill(std_msgs::msg::Float64_<ContainerAllocator>{_init});
    }
  }

  explicit VelocitiesError_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : velocities_error(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->velocities_error.fill(std_msgs::msg::Float64_<ContainerAllocator>{_alloc, _init});
    }
  }

  // field types and members
  using _velocities_error_type =
    std::array<std_msgs::msg::Float64_<ContainerAllocator>, 6>;
  _velocities_error_type velocities_error;

  // setters for named parameter idiom
  Type & set__velocities_error(
    const std::array<std_msgs::msg::Float64_<ContainerAllocator>, 6> & _arg)
  {
    this->velocities_error = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    idmind_msgs::msg::VelocitiesError_<ContainerAllocator> *;
  using ConstRawPtr =
    const idmind_msgs::msg::VelocitiesError_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<idmind_msgs::msg::VelocitiesError_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<idmind_msgs::msg::VelocitiesError_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::VelocitiesError_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::VelocitiesError_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      idmind_msgs::msg::VelocitiesError_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<idmind_msgs::msg::VelocitiesError_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<idmind_msgs::msg::VelocitiesError_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<idmind_msgs::msg::VelocitiesError_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__idmind_msgs__msg__VelocitiesError
    std::shared_ptr<idmind_msgs::msg::VelocitiesError_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__idmind_msgs__msg__VelocitiesError
    std::shared_ptr<idmind_msgs::msg::VelocitiesError_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const VelocitiesError_ & other) const
  {
    if (this->velocities_error != other.velocities_error) {
      return false;
    }
    return true;
  }
  bool operator!=(const VelocitiesError_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct VelocitiesError_

// alias to use template instance with default allocator
using VelocitiesError =
  idmind_msgs::msg::VelocitiesError_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace idmind_msgs

#endif  // IDMIND_MSGS__MSG__DETAIL__VELOCITIES_ERROR__STRUCT_HPP_
