// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from idmind_msgs:msg/SystemStatus.idl
// generated code does not contain a copyright notice
#include "idmind_msgs/msg/detail/system_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
idmind_msgs__msg__SystemStatus__init(idmind_msgs__msg__SystemStatus * msg)
{
  if (!msg) {
    return false;
  }
  // driver_enabled
  // driver_halted
  // driver_reset
  // driver_faults
  return true;
}

void
idmind_msgs__msg__SystemStatus__fini(idmind_msgs__msg__SystemStatus * msg)
{
  if (!msg) {
    return;
  }
  // driver_enabled
  // driver_halted
  // driver_reset
  // driver_faults
}

bool
idmind_msgs__msg__SystemStatus__are_equal(const idmind_msgs__msg__SystemStatus * lhs, const idmind_msgs__msg__SystemStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // driver_enabled
  if (lhs->driver_enabled != rhs->driver_enabled) {
    return false;
  }
  // driver_halted
  if (lhs->driver_halted != rhs->driver_halted) {
    return false;
  }
  // driver_reset
  if (lhs->driver_reset != rhs->driver_reset) {
    return false;
  }
  // driver_faults
  if (lhs->driver_faults != rhs->driver_faults) {
    return false;
  }
  return true;
}

bool
idmind_msgs__msg__SystemStatus__copy(
  const idmind_msgs__msg__SystemStatus * input,
  idmind_msgs__msg__SystemStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // driver_enabled
  output->driver_enabled = input->driver_enabled;
  // driver_halted
  output->driver_halted = input->driver_halted;
  // driver_reset
  output->driver_reset = input->driver_reset;
  // driver_faults
  output->driver_faults = input->driver_faults;
  return true;
}

idmind_msgs__msg__SystemStatus *
idmind_msgs__msg__SystemStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__SystemStatus * msg = (idmind_msgs__msg__SystemStatus *)allocator.allocate(sizeof(idmind_msgs__msg__SystemStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(idmind_msgs__msg__SystemStatus));
  bool success = idmind_msgs__msg__SystemStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
idmind_msgs__msg__SystemStatus__destroy(idmind_msgs__msg__SystemStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    idmind_msgs__msg__SystemStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
idmind_msgs__msg__SystemStatus__Sequence__init(idmind_msgs__msg__SystemStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__SystemStatus * data = NULL;

  if (size) {
    data = (idmind_msgs__msg__SystemStatus *)allocator.zero_allocate(size, sizeof(idmind_msgs__msg__SystemStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = idmind_msgs__msg__SystemStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        idmind_msgs__msg__SystemStatus__fini(&data[i - 1]);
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
idmind_msgs__msg__SystemStatus__Sequence__fini(idmind_msgs__msg__SystemStatus__Sequence * array)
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
      idmind_msgs__msg__SystemStatus__fini(&array->data[i]);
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

idmind_msgs__msg__SystemStatus__Sequence *
idmind_msgs__msg__SystemStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__SystemStatus__Sequence * array = (idmind_msgs__msg__SystemStatus__Sequence *)allocator.allocate(sizeof(idmind_msgs__msg__SystemStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = idmind_msgs__msg__SystemStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
idmind_msgs__msg__SystemStatus__Sequence__destroy(idmind_msgs__msg__SystemStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    idmind_msgs__msg__SystemStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
idmind_msgs__msg__SystemStatus__Sequence__are_equal(const idmind_msgs__msg__SystemStatus__Sequence * lhs, const idmind_msgs__msg__SystemStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!idmind_msgs__msg__SystemStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
idmind_msgs__msg__SystemStatus__Sequence__copy(
  const idmind_msgs__msg__SystemStatus__Sequence * input,
  idmind_msgs__msg__SystemStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(idmind_msgs__msg__SystemStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    idmind_msgs__msg__SystemStatus * data =
      (idmind_msgs__msg__SystemStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!idmind_msgs__msg__SystemStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          idmind_msgs__msg__SystemStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!idmind_msgs__msg__SystemStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
