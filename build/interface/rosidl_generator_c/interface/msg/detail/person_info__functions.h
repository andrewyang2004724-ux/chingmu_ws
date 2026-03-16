// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from interface:msg/PersonInfo.idl
// generated code does not contain a copyright notice

#ifndef INTERFACE__MSG__DETAIL__PERSON_INFO__FUNCTIONS_H_
#define INTERFACE__MSG__DETAIL__PERSON_INFO__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "interface/msg/rosidl_generator_c__visibility_control.h"

#include "interface/msg/detail/person_info__struct.h"

/// Initialize msg/PersonInfo message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * interface__msg__PersonInfo
 * )) before or use
 * interface__msg__PersonInfo__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
bool
interface__msg__PersonInfo__init(interface__msg__PersonInfo * msg);

/// Finalize msg/PersonInfo message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
void
interface__msg__PersonInfo__fini(interface__msg__PersonInfo * msg);

/// Create msg/PersonInfo message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * interface__msg__PersonInfo__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
interface__msg__PersonInfo *
interface__msg__PersonInfo__create();

/// Destroy msg/PersonInfo message.
/**
 * It calls
 * interface__msg__PersonInfo__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
void
interface__msg__PersonInfo__destroy(interface__msg__PersonInfo * msg);

/// Check for msg/PersonInfo message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
bool
interface__msg__PersonInfo__are_equal(const interface__msg__PersonInfo * lhs, const interface__msg__PersonInfo * rhs);

/// Copy a msg/PersonInfo message.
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
interface__msg__PersonInfo__copy(
  const interface__msg__PersonInfo * input,
  interface__msg__PersonInfo * output);

/// Initialize array of msg/PersonInfo messages.
/**
 * It allocates the memory for the number of elements and calls
 * interface__msg__PersonInfo__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
bool
interface__msg__PersonInfo__Sequence__init(interface__msg__PersonInfo__Sequence * array, size_t size);

/// Finalize array of msg/PersonInfo messages.
/**
 * It calls
 * interface__msg__PersonInfo__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
void
interface__msg__PersonInfo__Sequence__fini(interface__msg__PersonInfo__Sequence * array);

/// Create array of msg/PersonInfo messages.
/**
 * It allocates the memory for the array and calls
 * interface__msg__PersonInfo__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
interface__msg__PersonInfo__Sequence *
interface__msg__PersonInfo__Sequence__create(size_t size);

/// Destroy array of msg/PersonInfo messages.
/**
 * It calls
 * interface__msg__PersonInfo__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
void
interface__msg__PersonInfo__Sequence__destroy(interface__msg__PersonInfo__Sequence * array);

/// Check for msg/PersonInfo message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_interface
bool
interface__msg__PersonInfo__Sequence__are_equal(const interface__msg__PersonInfo__Sequence * lhs, const interface__msg__PersonInfo__Sequence * rhs);

/// Copy an array of msg/PersonInfo messages.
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
interface__msg__PersonInfo__Sequence__copy(
  const interface__msg__PersonInfo__Sequence * input,
  interface__msg__PersonInfo__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // INTERFACE__MSG__DETAIL__PERSON_INFO__FUNCTIONS_H_
