// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from tennis_interfaces:msg/Point3DStamped.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__FUNCTIONS_H_
#define TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "tennis_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "tennis_interfaces/msg/detail/point3_d_stamped__struct.h"

/// Initialize msg/Point3DStamped message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * tennis_interfaces__msg__Point3DStamped
 * )) before or use
 * tennis_interfaces__msg__Point3DStamped__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
bool
tennis_interfaces__msg__Point3DStamped__init(tennis_interfaces__msg__Point3DStamped * msg);

/// Finalize msg/Point3DStamped message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
void
tennis_interfaces__msg__Point3DStamped__fini(tennis_interfaces__msg__Point3DStamped * msg);

/// Create msg/Point3DStamped message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * tennis_interfaces__msg__Point3DStamped__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
tennis_interfaces__msg__Point3DStamped *
tennis_interfaces__msg__Point3DStamped__create();

/// Destroy msg/Point3DStamped message.
/**
 * It calls
 * tennis_interfaces__msg__Point3DStamped__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
void
tennis_interfaces__msg__Point3DStamped__destroy(tennis_interfaces__msg__Point3DStamped * msg);

/// Check for msg/Point3DStamped message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
bool
tennis_interfaces__msg__Point3DStamped__are_equal(const tennis_interfaces__msg__Point3DStamped * lhs, const tennis_interfaces__msg__Point3DStamped * rhs);

/// Copy a msg/Point3DStamped message.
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
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
bool
tennis_interfaces__msg__Point3DStamped__copy(
  const tennis_interfaces__msg__Point3DStamped * input,
  tennis_interfaces__msg__Point3DStamped * output);

/// Initialize array of msg/Point3DStamped messages.
/**
 * It allocates the memory for the number of elements and calls
 * tennis_interfaces__msg__Point3DStamped__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
bool
tennis_interfaces__msg__Point3DStamped__Sequence__init(tennis_interfaces__msg__Point3DStamped__Sequence * array, size_t size);

/// Finalize array of msg/Point3DStamped messages.
/**
 * It calls
 * tennis_interfaces__msg__Point3DStamped__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
void
tennis_interfaces__msg__Point3DStamped__Sequence__fini(tennis_interfaces__msg__Point3DStamped__Sequence * array);

/// Create array of msg/Point3DStamped messages.
/**
 * It allocates the memory for the array and calls
 * tennis_interfaces__msg__Point3DStamped__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
tennis_interfaces__msg__Point3DStamped__Sequence *
tennis_interfaces__msg__Point3DStamped__Sequence__create(size_t size);

/// Destroy array of msg/Point3DStamped messages.
/**
 * It calls
 * tennis_interfaces__msg__Point3DStamped__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
void
tennis_interfaces__msg__Point3DStamped__Sequence__destroy(tennis_interfaces__msg__Point3DStamped__Sequence * array);

/// Check for msg/Point3DStamped message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
bool
tennis_interfaces__msg__Point3DStamped__Sequence__are_equal(const tennis_interfaces__msg__Point3DStamped__Sequence * lhs, const tennis_interfaces__msg__Point3DStamped__Sequence * rhs);

/// Copy an array of msg/Point3DStamped messages.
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
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
bool
tennis_interfaces__msg__Point3DStamped__Sequence__copy(
  const tennis_interfaces__msg__Point3DStamped__Sequence * input,
  tennis_interfaces__msg__Point3DStamped__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // TENNIS_INTERFACES__MSG__DETAIL__POINT3_D_STAMPED__FUNCTIONS_H_
