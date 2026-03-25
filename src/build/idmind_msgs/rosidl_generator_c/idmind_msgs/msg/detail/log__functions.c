// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from idmind_msgs:msg/Log.idl
// generated code does not contain a copyright notice
#include "idmind_msgs/msg/detail/log__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `origin_node`
// Member `msg`
#include "rosidl_runtime_c/string_functions.h"

bool
idmind_msgs__msg__Log__init(idmind_msgs__msg__Log * msg)
{
  if (!msg) {
    return false;
  }
  // timestamp
  // origin_node
  if (!rosidl_runtime_c__String__init(&msg->origin_node)) {
    idmind_msgs__msg__Log__fini(msg);
    return false;
  }
  // msg
  if (!rosidl_runtime_c__String__init(&msg->msg)) {
    idmind_msgs__msg__Log__fini(msg);
    return false;
  }
  return true;
}

void
idmind_msgs__msg__Log__fini(idmind_msgs__msg__Log * msg)
{
  if (!msg) {
    return;
  }
  // timestamp
  // origin_node
  rosidl_runtime_c__String__fini(&msg->origin_node);
  // msg
  rosidl_runtime_c__String__fini(&msg->msg);
}

bool
idmind_msgs__msg__Log__are_equal(const idmind_msgs__msg__Log * lhs, const idmind_msgs__msg__Log * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // timestamp
  if (lhs->timestamp != rhs->timestamp) {
    return false;
  }
  // origin_node
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->origin_node), &(rhs->origin_node)))
  {
    return false;
  }
  // msg
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->msg), &(rhs->msg)))
  {
    return false;
  }
  return true;
}

bool
idmind_msgs__msg__Log__copy(
  const idmind_msgs__msg__Log * input,
  idmind_msgs__msg__Log * output)
{
  if (!input || !output) {
    return false;
  }
  // timestamp
  output->timestamp = input->timestamp;
  // origin_node
  if (!rosidl_runtime_c__String__copy(
      &(input->origin_node), &(output->origin_node)))
  {
    return false;
  }
  // msg
  if (!rosidl_runtime_c__String__copy(
      &(input->msg), &(output->msg)))
  {
    return false;
  }
  return true;
}

idmind_msgs__msg__Log *
idmind_msgs__msg__Log__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__Log * msg = (idmind_msgs__msg__Log *)allocator.allocate(sizeof(idmind_msgs__msg__Log), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(idmind_msgs__msg__Log));
  bool success = idmind_msgs__msg__Log__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
idmind_msgs__msg__Log__destroy(idmind_msgs__msg__Log * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    idmind_msgs__msg__Log__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
idmind_msgs__msg__Log__Sequence__init(idmind_msgs__msg__Log__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__Log * data = NULL;

  if (size) {
    data = (idmind_msgs__msg__Log *)allocator.zero_allocate(size, sizeof(idmind_msgs__msg__Log), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = idmind_msgs__msg__Log__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        idmind_msgs__msg__Log__fini(&data[i - 1]);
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
idmind_msgs__msg__Log__Sequence__fini(idmind_msgs__msg__Log__Sequence * array)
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
      idmind_msgs__msg__Log__fini(&array->data[i]);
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

idmind_msgs__msg__Log__Sequence *
idmind_msgs__msg__Log__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__Log__Sequence * array = (idmind_msgs__msg__Log__Sequence *)allocator.allocate(sizeof(idmind_msgs__msg__Log__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = idmind_msgs__msg__Log__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
idmind_msgs__msg__Log__Sequence__destroy(idmind_msgs__msg__Log__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    idmind_msgs__msg__Log__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
idmind_msgs__msg__Log__Sequence__are_equal(const idmind_msgs__msg__Log__Sequence * lhs, const idmind_msgs__msg__Log__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!idmind_msgs__msg__Log__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
idmind_msgs__msg__Log__Sequence__copy(
  const idmind_msgs__msg__Log__Sequence * input,
  idmind_msgs__msg__Log__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(idmind_msgs__msg__Log);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    idmind_msgs__msg__Log * data =
      (idmind_msgs__msg__Log *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!idmind_msgs__msg__Log__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          idmind_msgs__msg__Log__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!idmind_msgs__msg__Log__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
