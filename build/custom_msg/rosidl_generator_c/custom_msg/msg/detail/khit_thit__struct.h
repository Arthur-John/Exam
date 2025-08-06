// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msg:msg/KhitThit.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__STRUCT_H_
#define CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'word'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/KhitThit in the package custom_msg.
typedef struct custom_msg__msg__KhitThit
{
  int32_t number;
  double decimal;
  rosidl_runtime_c__String word;
} custom_msg__msg__KhitThit;

// Struct for a sequence of custom_msg__msg__KhitThit.
typedef struct custom_msg__msg__KhitThit__Sequence
{
  custom_msg__msg__KhitThit * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg__msg__KhitThit__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__STRUCT_H_
