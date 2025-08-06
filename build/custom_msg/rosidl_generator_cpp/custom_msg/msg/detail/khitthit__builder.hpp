// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg:msg/Khitthit.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__KHITTHIT__BUILDER_HPP_
#define CUSTOM_MSG__MSG__DETAIL__KHITTHIT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg/msg/detail/khitthit__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg
{

namespace msg
{

namespace builder
{

class Init_Khitthit_str
{
public:
  explicit Init_Khitthit_str(::custom_msg::msg::Khitthit & msg)
  : msg_(msg)
  {}
  ::custom_msg::msg::Khitthit str(::custom_msg::msg::Khitthit::_str_type arg)
  {
    msg_.str = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg::msg::Khitthit msg_;
};

class Init_Khitthit_decimal
{
public:
  explicit Init_Khitthit_decimal(::custom_msg::msg::Khitthit & msg)
  : msg_(msg)
  {}
  Init_Khitthit_str decimal(::custom_msg::msg::Khitthit::_decimal_type arg)
  {
    msg_.decimal = std::move(arg);
    return Init_Khitthit_str(msg_);
  }

private:
  ::custom_msg::msg::Khitthit msg_;
};

class Init_Khitthit_num
{
public:
  Init_Khitthit_num()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Khitthit_decimal num(::custom_msg::msg::Khitthit::_num_type arg)
  {
    msg_.num = std::move(arg);
    return Init_Khitthit_decimal(msg_);
  }

private:
  ::custom_msg::msg::Khitthit msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg::msg::Khitthit>()
{
  return custom_msg::msg::builder::Init_Khitthit_num();
}

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__KHITTHIT__BUILDER_HPP_
