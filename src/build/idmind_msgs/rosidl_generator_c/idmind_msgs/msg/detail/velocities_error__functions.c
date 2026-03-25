// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from idmind_msgs:msg/VelocitiesError.idl
// generated code does not contain a copyright notice
#include "idmind_msgs/msg/detail/velocities_error__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `velocities_error`
#include "std_msgs/msg/detail/float64__functions.h"

bool
idmind_msgs__msg__VelocitiesError__init(idmind_msgs__msg__VelocitiesError * msg)
{
  if (!msg) {
    return false;
  }
  // velocities_error
  for (size_t i = 0; i < 6; ++i) {
    if (!std_msgs__msg__Float64__init(&msg->velocities_error[i])) {
      idmind_msgs__msg__VelocitiesError__fini(msg);
      return false;
    }
  }
  return true;
}

void
idmind_msgs__msg__VelocitiesError__fini(idmind_msgs__msg__VelocitiesError * msg)
{
  if (!msg) {
    return;
  }
  // velocities_error
  for (size_t i = 0; i < 6; ++i) {
    std_msgs__msg__Float64__fini(&msg->velocities_error[i]);
  }
}

bool
idmind_msgs__msg__VelocitiesError__are_equal(const idmind_msgs__msg__VelocitiesError * lhs, const idmind_msgs__msg__VelocitiesError * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // velocities_error
  for (size_t i = 0; i < 6; ++i) {
    if (!std_msgs__msg__Float64__are_equal(
        &(lhs->velocities_error[i]), &(rhs->velocities_error[i])))
    {
      return false;
    }
  }
  return true;
}

bool
idmind_msgs__msg__VelocitiesError__copy(
  const idmind_msgs__msg__VelocitiesError * input,
  idmind_msgs__msg__VelocitiesError * output)
{
  if (!input || !output) {
    return false;
  }
  // velocities_error
  for (size_t i = 0; i < 6; ++i) {
    if (!std_msgs__msg__Float64__copy(
        &(input->velocities_error[i]), &(output->velocities_error[i])))
    {
      return false;
    }
  }
  return true;
}

idmind_msgs__msg__VelocitiesError *
idmind_msgs__msg__VelocitiesError__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__VelocitiesError * msg = (idmind_msgs__msg__VelocitiesError *)allocator.allocate(sizeof(idmind_msgs__msg__VelocitiesError), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(idmind_msgs__msg__VelocitiesError));
  bool success = idmind_msgs__msg__VelocitiesError__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
idmind_msgs__msg__VelocitiesError__destroy(idmind_msgs__msg__VelocitiesError * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    idmind_msgs__msg__VelocitiesError__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
idmind_msgs__msg__VelocitiesError__Sequence__init(idmind_msgs__msg__VelocitiesError__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__VelocitiesError * data = NULL;

  if (size) {
    data = (idmind_msgs__msg__VelocitiesError *)allocator.zero_allocate(size, sizeof(idmind_msgs__msg__VelocitiesError), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = idmind_msgs__msg__VelocitiesError__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        idmind_msgs__msg__VelocitiesError__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
idmind_msgs__msg__VelocitiesError__Sequence__fini(idmind_msgs__msg__VelocitiesError__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      idmind_msgs__msg__VelocitiesError__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

idmind_msgs__msg__VelocitiesError__Sequence *
idmind_msgs__msg__VelocitiesError__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__VelocitiesError__Sequence * array = (idmind_msgs__msg__VelocitiesError__Sequence *)allocator.allocate(sizeof(idmind_msgs__msg__VelocitiesError__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = idmind_msgs__msg__VelocitiesError__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
idmind_msgs__msg__VelocitiesError__Sequence__destroy(idmind_msgs__msg__VelocitiesError__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    idmind_msgs__msg__VelocitiesError__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
idmind_msgs__msg__VelocitiesError__Sequence__are_equal(const idmind_msgs__msg__VelocitiesError__Sequence * lhs, const idmind_msgs__msg__VelocitiesError__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!idmind_msgs__msg__VelocitiesError__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
idmind_msgs__msg__VelocitiesError__Sequence__copy(
  const idmind_msgs__msg__VelocitiesError__Sequence * input,
  idmind_msgs__msg__VelocitiesError__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(idmind_msgs__msg__VelocitiesError);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    idmind_msgs__msg__VelocitiesError * data =
      (idmind_msgs__msg__VelocitiesError *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!idmind_msgs__msg__VelocitiesError__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          idmind_msgs__msg__VelocitiesError__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!idmind_msgs__msg__VelocitiesError__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
