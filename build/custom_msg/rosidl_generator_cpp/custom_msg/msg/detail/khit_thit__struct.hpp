// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msg:msg/KhitThit.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__STRUCT_HPP_
#define CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__custom_msg__msg__KhitThit __attribute__((deprecated))
#else
# define DEPRECATED__custom_msg__msg__KhitThit __declspec(deprecated)
#endif

namespace custom_msg
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct KhitThit_
{
  using Type = KhitThit_<ContainerAllocator>;

  explicit KhitThit_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number = 0l;
      this->decimal = 0.0;
      this->word = "";
    }
  }

  explicit KhitThit_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : word(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number = 0l;
      this->decimal = 0.0;
      this->word = "";
    }
  }

  // field types and members
  using _number_type =
    int32_t;
  _number_type number;
  using _decimal_type =
    double;
  _decimal_type decimal;
  using _word_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _word_type word;

  // setters for named parameter idiom
  Type & set__number(
    const int32_t & _arg)
  {
    this->number = _arg;
    return *this;
  }
  Type & set__decimal(
    const double & _arg)
  {
    this->decimal = _arg;
    return *this;
  }
  Type & set__word(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->word = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msg::msg::KhitThit_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msg::msg::KhitThit_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msg::msg::KhitThit_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msg::msg::KhitThit_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::KhitThit_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::KhitThit_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msg::msg::KhitThit_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msg::msg::KhitThit_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msg::msg::KhitThit_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msg::msg::KhitThit_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msg__msg__KhitThit
    std::shared_ptr<custom_msg::msg::KhitThit_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msg__msg__KhitThit
    std::shared_ptr<custom_msg::msg::KhitThit_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const KhitThit_ & other) const
  {
    if (this->number != other.number) {
      return false;
    }
    if (this->decimal != other.decimal) {
      return false;
    }
    if (this->word != other.word) {
      return false;
    }
    return true;
  }
  bool operator!=(const KhitThit_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct KhitThit_

// alias to use template instance with default allocator
using KhitThit =
  custom_msg::msg::KhitThit_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__STRUCT_HPP_
