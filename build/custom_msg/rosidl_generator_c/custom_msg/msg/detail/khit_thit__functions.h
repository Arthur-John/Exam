// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from custom_msg:msg/KhitThit.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__FUNCTIONS_H_
#define CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "custom_msg/msg/rosidl_generator_c__visibility_control.h"

#include "custom_msg/msg/detail/khit_thit__struct.h"

/// Initialize msg/KhitThit message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * custom_msg__msg__KhitThit
 * )) before or use
 * custom_msg__msg__KhitThit__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msg
bool
custom_msg__msg__KhitThit__init(custom_msg__msg__KhitThit * msg);

/// Finalize msg/KhitThit message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msg
void
custom_msg__msg__KhitThit__fini(custom_msg__msg__KhitThit * msg);

/// Create msg/KhitThit message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * custom_msg__msg__KhitThit__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msg
custom_msg__msg__KhitThit *
custom_msg__msg__KhitThit__create();

/// Destroy msg/KhitThit message.
/**
 * It calls
 * custom_msg__msg__KhitThit__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msg
void
custom_msg__msg__KhitThit__destroy(custom_msg__msg__KhitThit * msg);

/// Check for msg/KhitThit message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msg
bool
custom_msg__msg__KhitThit__are_equal(const custom_msg__msg__KhitThit * lhs, const custom_msg__msg__KhitThit * rhs);

/// Copy a msg/KhitThit message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msg
bool
custom_msg__msg__KhitThit__copy(
  const custom_msg__msg__KhitThit * input,
  custom_msg__msg__KhitThit * output);

/// Initialize array of msg/KhitThit messages.
/**
 * It allocates the memory for the number of elements and calls
 * custom_msg__msg__KhitThit__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msg
bool
custom_msg__msg__KhitThit__Sequence__init(custom_msg__msg__KhitThit__Sequence * array, size_t size);

/// Finalize array of msg/KhitThit messages.
/**
 * It calls
 * custom_msg__msg__KhitThit__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msg
void
custom_msg__msg__KhitThit__Sequence__fini(custom_msg__msg__KhitThit__Sequence * array);

/// Create array of msg/KhitThit messages.
/**
 * It allocates the memory for the array and calls
 * custom_msg__msg__KhitThit__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msg
custom_msg__msg__KhitThit__Sequence *
custom_msg__msg__KhitThit__Sequence__create(size_t size);

/// Destroy array of msg/KhitThit messages.
/**
 * It calls
 * custom_msg__msg__KhitThit__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msg
void
custom_msg__msg__KhitThit__Sequence__destroy(custom_msg__msg__KhitThit__Sequence * array);

/// Check for msg/KhitThit message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msg
bool
custom_msg__msg__KhitThit__Sequence__are_equal(const custom_msg__msg__KhitThit__Sequence * lhs, const custom_msg__msg__KhitThit__Sequence * rhs);

/// Copy an array of msg/KhitThit messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_custom_msg
bool
custom_msg__msg__KhitThit__Sequence__copy(
  const custom_msg__msg__KhitThit__Sequence * input,
  custom_msg__msg__KhitThit__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG__MSG__DETAIL__KHIT_THIT__FUNCTIONS_H_
