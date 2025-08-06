// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msg:msg/Khitthit.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__KHITTHIT__STRUCT_HPP_
#define CUSTOM_MSG__MSG__DETAIL__KHITTHIT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__custom_msg__msg__Khitthit __attribute__((deprecated))
#else
# define DEPRECATED__custom_msg__msg__Khitthit __declspec(deprecated)
#endif

namespace custom_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct Khitthit_
{
  using Type = Khitthit_<ContainerAllocator>;

  explicit Khitthit_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->num = 0ll;
      this->decimal = 0.0;
      this->str = "";
    }
  }

  explicit Khitthit_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : str(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->num = 0ll;
      this->decimal = 0.0;
      this->str = "";
    }
  }

  // field types and members
  using _num_type =
    int64_t;
  _num_type num;
  using _decimal_type =
    double;
  _decimal_type decimal;
  using _str_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _str_type str;

  // setters for named parameter idiom
  Type & set__num(
    const int64_t & _arg)
  {
    this->num = _arg;
    return *this;
  }
  Type & set__decimal(
    const double & _arg)
  {
    this->decimal = _arg;
    return *this;
  }
  Type & set__str(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->str = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msg::msg::Khitthit_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msg::msg::Khitthit_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msg::msg::Khitthit_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msg::msg::Khitthit_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::Khitthit_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::Khitthit_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::Khitthit_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::Khitthit_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msg::msg::Khitthit_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msg::msg::Khitthit_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msg__msg__Khitthit
    std::shared_ptr<custom_msg::msg::Khitthit_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msg__msg__Khitthit
    std::shared_ptr<custom_msg::msg::Khitthit_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Khitthit_ & other) const
  {
    if (this->num != other.num) {
      return false;
    }
    if (this->decimal != other.decimal) {
      return false;
    }
    if (this->str != other.str) {
      return false;
    }
    return true;
  }
  bool operator!=(const Khitthit_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Khitthit_

// alias to use template instance with default allocator
using Khitthit =
  custom_msg::msg::Khitthit_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__KHITTHIT__STRUCT_HPP_
