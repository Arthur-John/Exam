// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from custom_msg:srv/Khitthit.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__SRV__DETAIL__KHITTHIT__STRUCT_HPP_
#define CUSTOM_MSG__SRV__DETAIL__KHITTHIT__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__custom_msg__srv__Khitthit_Request __attribute__((deprecated))
#else
# define DEPRECATED__custom_msg__srv__Khitthit_Request __declspec(deprecated)
#endif

namespace custom_msg
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Khitthit_Request_
{
  using Type = Khitthit_Request_<ContainerAllocator>;

  explicit Khitthit_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->a = 0ll;
      this->b = 0.0;
      this->c = "";
    }
  }

  explicit Khitthit_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : c(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->a = 0ll;
      this->b = 0.0;
      this->c = "";
    }
  }

  // field types and members
  using _a_type =
    int64_t;
  _a_type a;
  using _b_type =
    double;
  _b_type b;
  using _c_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _c_type c;

  // setters for named parameter idiom
  Type & set__a(
    const int64_t & _arg)
  {
    this->a = _arg;
    return *this;
  }
  Type & set__b(
    const double & _arg)
  {
    this->b = _arg;
    return *this;
  }
  Type & set__c(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->c = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msg::srv::Khitthit_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msg::srv::Khitthit_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msg::srv::Khitthit_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msg::srv::Khitthit_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msg::srv::Khitthit_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msg::srv::Khitthit_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msg::srv::Khitthit_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msg::srv::Khitthit_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msg::srv::Khitthit_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msg::srv::Khitthit_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msg__srv__Khitthit_Request
    std::shared_ptr<custom_msg::srv::Khitthit_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msg__srv__Khitthit_Request
    std::shared_ptr<custom_msg::srv::Khitthit_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Khitthit_Request_ & other) const
  {
    if (this->a != other.a) {
      return false;
    }
    if (this->b != other.b) {
      return false;
    }
    if (this->c != other.c) {
      return false;
    }
    return true;
  }
  bool operator!=(const Khitthit_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Khitthit_Request_

// alias to use template instance with default allocator
using Khitthit_Request =
  custom_msg::srv::Khitthit_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace custom_msg


#ifndef _WIN32
# define DEPRECATED__custom_msg__srv__Khitthit_Response __attribute__((deprecated))
#else
# define DEPRECATED__custom_msg__srv__Khitthit_Response __declspec(deprecated)
#endif

namespace custom_msg
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Khitthit_Response_
{
  using Type = Khitthit_Response_<ContainerAllocator>;

  explicit Khitthit_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->sum = 0ll;
    }
  }

  explicit Khitthit_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->sum = 0ll;
    }
  }

  // field types and members
  using _sum_type =
    int64_t;
  _sum_type sum;

  // setters for named parameter idiom
  Type & set__sum(
    const int64_t & _arg)
  {
    this->sum = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    custom_msg::srv::Khitthit_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const custom_msg::srv::Khitthit_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<custom_msg::srv::Khitthit_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<custom_msg::srv::Khitthit_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      custom_msg::srv::Khitthit_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<custom_msg::srv::Khitthit_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      custom_msg::srv::Khitthit_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<custom_msg::srv::Khitthit_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<custom_msg::srv::Khitthit_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<custom_msg::srv::Khitthit_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__custom_msg__srv__Khitthit_Response
    std::shared_ptr<custom_msg::srv::Khitthit_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__custom_msg__srv__Khitthit_Response
    std::shared_ptr<custom_msg::srv::Khitthit_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Khitthit_Response_ & other) const
  {
    if (this->sum != other.sum) {
      return false;
    }
    return true;
  }
  bool operator!=(const Khitthit_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Khitthit_Response_

// alias to use template instance with default allocator
using Khitthit_Response =
  custom_msg::srv::Khitthit_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace custom_msg

namespace custom_msg
{

namespace srv
{

struct Khitthit
{
  using Request = custom_msg::srv::Khitthit_Request;
  using Response = custom_msg::srv::Khitthit_Response;
};

}  // namespace srv

}  // namespace custom_msg

#endif  // CUSTOM_MSG__SRV__DETAIL__KHITTHIT__STRUCT_HPP_
