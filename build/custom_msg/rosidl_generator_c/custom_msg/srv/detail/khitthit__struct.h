// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msg:srv/Khitthit.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__SRV__DETAIL__KHITTHIT__STRUCT_H_
#define CUSTOM_MSG__SRV__DETAIL__KHITTHIT__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'c'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/Khitthit in the package custom_msg.
typedef struct custom_msg__srv__Khitthit_Request
{
  int64_t a;
  double b;
  rosidl_runtime_c__String c;
} custom_msg__srv__Khitthit_Request;

// Struct for a sequence of custom_msg__srv__Khitthit_Request.
typedef struct custom_msg__srv__Khitthit_Request__Sequence
{
  custom_msg__srv__Khitthit_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg__srv__Khitthit_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/Khitthit in the package custom_msg.
typedef struct custom_msg__srv__Khitthit_Response
{
  int64_t sum;
} custom_msg__srv__Khitthit_Response;

// Struct for a sequence of custom_msg__srv__Khitthit_Response.
typedef struct custom_msg__srv__Khitthit_Response__Sequence
{
  custom_msg__srv__Khitthit_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg__srv__Khitthit_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG__SRV__DETAIL__KHITTHIT__STRUCT_H_
