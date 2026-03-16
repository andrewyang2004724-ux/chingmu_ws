// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from tennis_interfaces:msg/BallReceivePoint.idl
// generated code does not contain a copyright notice

#ifndef TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__FUNCTIONS_H_
#define TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "tennis_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "tennis_interfaces/msg/detail/ball_receive_point__struct.h"

/// Initialize msg/BallReceivePoint message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * tennis_interfaces__msg__BallReceivePoint
 * )) before or use
 * tennis_interfaces__msg__BallReceivePoint__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
bool
tennis_interfaces__msg__BallReceivePoint__init(tennis_interfaces__msg__BallReceivePoint * msg);

/// Finalize msg/BallReceivePoint message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
void
tennis_interfaces__msg__BallReceivePoint__fini(tennis_interfaces__msg__BallReceivePoint * msg);

/// Create msg/BallReceivePoint message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * tennis_interfaces__msg__BallReceivePoint__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
tennis_interfaces__msg__BallReceivePoint *
tennis_interfaces__msg__BallReceivePoint__create();

/// Destroy msg/BallReceivePoint message.
/**
 * It calls
 * tennis_interfaces__msg__BallReceivePoint__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
void
tennis_interfaces__msg__BallReceivePoint__destroy(tennis_interfaces__msg__BallReceivePoint * msg);

/// Check for msg/BallReceivePoint message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
bool
tennis_interfaces__msg__BallReceivePoint__are_equal(const tennis_interfaces__msg__BallReceivePoint * lhs, const tennis_interfaces__msg__BallReceivePoint * rhs);

/// Copy a msg/BallReceivePoint message.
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
tennis_interfaces__msg__BallReceivePoint__copy(
  const tennis_interfaces__msg__BallReceivePoint * input,
  tennis_interfaces__msg__BallReceivePoint * output);

/// Initialize array of msg/BallReceivePoint messages.
/**
 * It allocates the memory for the number of elements and calls
 * tennis_interfaces__msg__BallReceivePoint__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
bool
tennis_interfaces__msg__BallReceivePoint__Sequence__init(tennis_interfaces__msg__BallReceivePoint__Sequence * array, size_t size);

/// Finalize array of msg/BallReceivePoint messages.
/**
 * It calls
 * tennis_interfaces__msg__BallReceivePoint__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
void
tennis_interfaces__msg__BallReceivePoint__Sequence__fini(tennis_interfaces__msg__BallReceivePoint__Sequence * array);

/// Create array of msg/BallReceivePoint messages.
/**
 * It allocates the memory for the array and calls
 * tennis_interfaces__msg__BallReceivePoint__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
tennis_interfaces__msg__BallReceivePoint__Sequence *
tennis_interfaces__msg__BallReceivePoint__Sequence__create(size_t size);

/// Destroy array of msg/BallReceivePoint messages.
/**
 * It calls
 * tennis_interfaces__msg__BallReceivePoint__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
void
tennis_interfaces__msg__BallReceivePoint__Sequence__destroy(tennis_interfaces__msg__BallReceivePoint__Sequence * array);

/// Check for msg/BallReceivePoint message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_tennis_interfaces
bool
tennis_interfaces__msg__BallReceivePoint__Sequence__are_equal(const tennis_interfaces__msg__BallReceivePoint__Sequence * lhs, const tennis_interfaces__msg__BallReceivePoint__Sequence * rhs);

/// Copy an array of msg/BallReceivePoint messages.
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
tennis_interfaces__msg__BallReceivePoint__Sequence__copy(
  const tennis_interfaces__msg__BallReceivePoint__Sequence * input,
  tennis_interfaces__msg__BallReceivePoint__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // TENNIS_INTERFACES__MSG__DETAIL__BALL_RECEIVE_POINT__FUNCTIONS_H_
