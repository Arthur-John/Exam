// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg:msg/KhitThit.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__BUILDER_HPP_
#define CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg/msg/detail/khit_thit__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg
{

namespace msg
{

namespace builder
{

class Init_KhitThit_word
{
public:
  explicit Init_KhitThit_word(::custom_msg::msg::KhitThit & msg)
  : msg_(msg)
  {}
  ::custom_msg::msg::KhitThit word(::custom_msg::msg::KhitThit::_word_type arg)
  {
    msg_.word = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg::msg::KhitThit msg_;
};

class Init_KhitThit_decimal
{
public:
  explicit Init_KhitThit_decimal(::custom_msg::msg::KhitThit & msg)
  : msg_(msg)
  {}
  Init_KhitThit_word decimal(::custom_msg::msg::KhitThit::_decimal_type arg)
  {
    msg_.decimal = std::move(arg);
    return Init_KhitThit_word(msg_);
  }

private:
  ::custom_msg::msg::KhitThit msg_;
};

class Init_KhitThit_number
{
public:
  Init_KhitThit_number()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_KhitThit_decimal number(::custom_msg::msg::KhitThit::_number_type arg)
  {
    msg_.number = std::move(arg);
    return Init_KhitThit_decimal(msg_);
  }

private:
  ::custom_msg::msg::KhitThit msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg::msg::KhitThit>()
{
  return custom_msg::msg::builder::Init_KhitThit_number();
}

}  // namespace custom_msg

#endif  // CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__BUILDER_HPP_
