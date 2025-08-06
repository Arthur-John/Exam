// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msg:msg/Khitthit.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__KHITTHIT__STRUCT_H_
#define CUSTOM_MSG__MSG__DETAIL__KHITTHIT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'str'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/Khitthit in the package custom_msg.
typedef struct custom_msg__msg__Khitthit
{
  int64_t num;
  double decimal;
  rosidl_runtime_c__String str;
} custom_msg__msg__Khitthit;

// Struct for a sequence of custom_msg__msg__Khitthit.
typedef struct custom_msg__msg__Khitthit__Sequence
{
  custom_msg__msg__Khitthit * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg__msg__Khitthit__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG__MSG__DETAIL__KHITTHIT__STRUCT_H_
