// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from custom_msg:msg/KhitThit.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__TRAITS_HPP_
#define CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "custom_msg/msg/detail/khit_thit__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace custom_msg
{

namespace msg
{

inline void to_flow_style_yaml(
  const KhitThit & msg,
  std::ostream & out)
{
  out << "{";
  // member: number
  {
    out << "number: ";
    rosidl_generator_traits::value_to_yaml(msg.number, out);
    out << ", ";
  }

  // member: decimal
  {
    out << "decimal: ";
    rosidl_generator_traits::value_to_yaml(msg.decimal, out);
    out << ", ";
  }

  // member: word
  {
    out << "word: ";
    rosidl_generator_traits::value_to_yaml(msg.word, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const KhitThit & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: number
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "number: ";
    rosidl_generator_traits::value_to_yaml(msg.number, out);
    out << "\n";
  }

  // member: decimal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "decimal: ";
    rosidl_generator_traits::value_to_yaml(msg.decimal, out);
    out << "\n";
  }

  // member: word
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "word: ";
    rosidl_generator_traits::value_to_yaml(msg.word, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const KhitThit & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace custom_msg

namespace rosidl_generator_traits
{

[[deprecated("use custom_msg::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const custom_msg::msg::KhitThit & msg,
  std::ostream & out, size_t indentation = 0)
{
  custom_msg::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use custom_msg::msg::to_yaml() instead")]]
inline std::string to_yaml(const custom_msg::msg::KhitThit & msg)
{
  return custom_msg::msg::to_yaml(msg);
}

template<>
inline const char * data_type<custom_msg::msg::KhitThit>()
{
  return "custom_msg::msg::KhitThit";
}

template<>
inline const char * name<custom_msg::msg::KhitThit>()
{
  return "custom_msg/msg/KhitThit";
}

template<>
struct has_fixed_size<custom_msg::msg::KhitThit>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<custom_msg::msg::KhitThit>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<custom_msg::msg::KhitThit>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__TRAITS_HPP_
