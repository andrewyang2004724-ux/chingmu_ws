// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from interface:msg/ArmMode.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__ARM_MODE__FUNCTIONS_H_
#define INTERFACE__MSG__DETAIL__ARM_MODE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "interface/msg/rosidl_generator_c__visibility_control.h"

#include "interface/msg/detail/arm_mode__struct.h"

/// Initialize msg/ArmMode message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * interface__msg__ArmMode
 * )) before or use
 * interface__msg__ArmMode__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
bool
interface__msg__ArmMode__init(interface__msg__ArmMode * msg);

/// Finalize msg/ArmMode message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
void
interface__msg__ArmMode__fini(interface__msg__ArmMode * msg);

/// Create msg/ArmMode message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * interface__msg__ArmMode__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
interface__msg__ArmMode *
interface__msg__ArmMode__create();

/// Destroy msg/ArmMode message.
/**
 * It calls
 * interface__msg__ArmMode__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
void
interface__msg__ArmMode__destroy(interface__msg__ArmMode * msg);

/// Check for msg/ArmMode message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
bool
interface__msg__ArmMode__are_equal(const interface__msg__ArmMode * lhs, const interface__msg__ArmMode * rhs);

/// Copy a msg/ArmMode message.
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
ROSIDL_GENERATOR_C_PUBLIC_interface
bool
interface__msg__ArmMode__copy(
  const interface__msg__ArmMode * input,
  interface__msg__ArmMode * output);

/// Initialize array of msg/ArmMode messages.
/**
 * It allocates the memory for the number of elements and calls
 * interface__msg__ArmMode__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
bool
interface__msg__ArmMode__Sequence__init(interface__msg__ArmMode__Sequence * array, size_t size);

/// Finalize array of msg/ArmMode messages.
/**
 * It calls
 * interface__msg__ArmMode__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
void
interface__msg__ArmMode__Sequence__fini(interface__msg__ArmMode__Sequence * array);

/// Create array of msg/ArmMode messages.
/**
 * It allocates the memory for the array and calls
 * interface__msg__ArmMode__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
interface__msg__ArmMode__Sequence *
interface__msg__ArmMode__Sequence__create(size_t size);

/// Destroy array of msg/ArmMode messages.
/**
 * It calls
 * interface__msg__ArmMode__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
void
interface__msg__ArmMode__Sequence__destroy(interface__msg__ArmMode__Sequence * array);

/// Check for msg/ArmMode message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
bool
interface__msg__ArmMode__Sequence__are_equal(const interface__msg__ArmMode__Sequence * lhs, const interface__msg__ArmMode__Sequence * rhs);

/// Copy an array of msg/ArmMode messages.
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
ROSIDL_GENERATOR_C_PUBLIC_interface
bool
interface__msg__ArmMode__Sequence__copy(
  const interface__msg__ArmMode__Sequence * input,
  interface__msg__ArmMode__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__ARM_MODE__FUNCTIONS_H_
