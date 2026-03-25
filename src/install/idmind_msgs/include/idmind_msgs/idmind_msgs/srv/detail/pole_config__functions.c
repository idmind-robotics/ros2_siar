// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from idmind_msgs:srv/PoleConfig.idl
// generated code does not contain a copyright notice
#include "idmind_msgs/srv/detail/pole_config__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
idmind_msgs__srv__PoleConfig_Request__init(idmind_msgs__srv__PoleConfig_Request * msg)
{
  if (!msg) {
    return false;
  }
  // pole
  // active_high
  // active_low
  // red
  // green
  // blue
  return true;
}

void
idmind_msgs__srv__PoleConfig_Request__fini(idmind_msgs__srv__PoleConfig_Request * msg)
{
  if (!msg) {
    return;
  }
  // pole
  // active_high
  // active_low
  // red
  // green
  // blue
}

bool
idmind_msgs__srv__PoleConfig_Request__are_equal(const idmind_msgs__srv__PoleConfig_Request * lhs, const idmind_msgs__srv__PoleConfig_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // pole
  if (lhs->pole != rhs->pole) {
    return false;
  }
  // active_high
  if (lhs->active_high != rhs->active_high) {
    return false;
  }
  // active_low
  if (lhs->active_low != rhs->active_low) {
    return false;
  }
  // red
  if (lhs->red != rhs->red) {
    return false;
  }
  // green
  if (lhs->green != rhs->green) {
    return false;
  }
  // blue
  if (lhs->blue != rhs->blue) {
    return false;
  }
  return true;
}

bool
idmind_msgs__srv__PoleConfig_Request__copy(
  const idmind_msgs__srv__PoleConfig_Request * input,
  idmind_msgs__srv__PoleConfig_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // pole
  output->pole = input->pole;
  // active_high
  output->active_high = input->active_high;
  // active_low
  output->active_low = input->active_low;
  // red
  output->red = input->red;
  // green
  output->green = input->green;
  // blue
  output->blue = input->blue;
  return true;
}

idmind_msgs__srv__PoleConfig_Request *
idmind_msgs__srv__PoleConfig_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__srv__PoleConfig_Request * msg = (idmind_msgs__srv__PoleConfig_Request *)allocator.allocate(sizeof(idmind_msgs__srv__PoleConfig_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(idmind_msgs__srv__PoleConfig_Request));
  bool success = idmind_msgs__srv__PoleConfig_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
idmind_msgs__srv__PoleConfig_Request__destroy(idmind_msgs__srv__PoleConfig_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    idmind_msgs__srv__PoleConfig_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
idmind_msgs__srv__PoleConfig_Request__Sequence__init(idmind_msgs__srv__PoleConfig_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__srv__PoleConfig_Request * data = NULL;

  if (size) {
    data = (idmind_msgs__srv__PoleConfig_Request *)allocator.zero_allocate(size, sizeof(idmind_msgs__srv__PoleConfig_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = idmind_msgs__srv__PoleConfig_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        idmind_msgs__srv__PoleConfig_Request__fini(&data[i - 1]);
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
idmind_msgs__srv__PoleConfig_Request__Sequence__fini(idmind_msgs__srv__PoleConfig_Request__Sequence * array)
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
      idmind_msgs__srv__PoleConfig_Request__fini(&array->data[i]);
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

idmind_msgs__srv__PoleConfig_Request__Sequence *
idmind_msgs__srv__PoleConfig_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__srv__PoleConfig_Request__Sequence * array = (idmind_msgs__srv__PoleConfig_Request__Sequence *)allocator.allocate(sizeof(idmind_msgs__srv__PoleConfig_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = idmind_msgs__srv__PoleConfig_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
idmind_msgs__srv__PoleConfig_Request__Sequence__destroy(idmind_msgs__srv__PoleConfig_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    idmind_msgs__srv__PoleConfig_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
idmind_msgs__srv__PoleConfig_Request__Sequence__are_equal(const idmind_msgs__srv__PoleConfig_Request__Sequence * lhs, const idmind_msgs__srv__PoleConfig_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!idmind_msgs__srv__PoleConfig_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
idmind_msgs__srv__PoleConfig_Request__Sequence__copy(
  const idmind_msgs__srv__PoleConfig_Request__Sequence * input,
  idmind_msgs__srv__PoleConfig_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(idmind_msgs__srv__PoleConfig_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    idmind_msgs__srv__PoleConfig_Request * data =
      (idmind_msgs__srv__PoleConfig_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!idmind_msgs__srv__PoleConfig_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          idmind_msgs__srv__PoleConfig_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!idmind_msgs__srv__PoleConfig_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
idmind_msgs__srv__PoleConfig_Response__init(idmind_msgs__srv__PoleConfig_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  return true;
}

void
idmind_msgs__srv__PoleConfig_Response__fini(idmind_msgs__srv__PoleConfig_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
}

bool
idmind_msgs__srv__PoleConfig_Response__are_equal(const idmind_msgs__srv__PoleConfig_Response * lhs, const idmind_msgs__srv__PoleConfig_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  return true;
}

bool
idmind_msgs__srv__PoleConfig_Response__copy(
  const idmind_msgs__srv__PoleConfig_Response * input,
  idmind_msgs__srv__PoleConfig_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  return true;
}

idmind_msgs__srv__PoleConfig_Response *
idmind_msgs__srv__PoleConfig_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__srv__PoleConfig_Response * msg = (idmind_msgs__srv__PoleConfig_Response *)allocator.allocate(sizeof(idmind_msgs__srv__PoleConfig_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(idmind_msgs__srv__PoleConfig_Response));
  bool success = idmind_msgs__srv__PoleConfig_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
idmind_msgs__srv__PoleConfig_Response__destroy(idmind_msgs__srv__PoleConfig_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    idmind_msgs__srv__PoleConfig_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
idmind_msgs__srv__PoleConfig_Response__Sequence__init(idmind_msgs__srv__PoleConfig_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__srv__PoleConfig_Response * data = NULL;

  if (size) {
    data = (idmind_msgs__srv__PoleConfig_Response *)allocator.zero_allocate(size, sizeof(idmind_msgs__srv__PoleConfig_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = idmind_msgs__srv__PoleConfig_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        idmind_msgs__srv__PoleConfig_Response__fini(&data[i - 1]);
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
idmind_msgs__srv__PoleConfig_Response__Sequence__fini(idmind_msgs__srv__PoleConfig_Response__Sequence * array)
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
      idmind_msgs__srv__PoleConfig_Response__fini(&array->data[i]);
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

idmind_msgs__srv__PoleConfig_Response__Sequence *
idmind_msgs__srv__PoleConfig_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__srv__PoleConfig_Response__Sequence * array = (idmind_msgs__srv__PoleConfig_Response__Sequence *)allocator.allocate(sizeof(idmind_msgs__srv__PoleConfig_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = idmind_msgs__srv__PoleConfig_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
idmind_msgs__srv__PoleConfig_Response__Sequence__destroy(idmind_msgs__srv__PoleConfig_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    idmind_msgs__srv__PoleConfig_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
idmind_msgs__srv__PoleConfig_Response__Sequence__are_equal(const idmind_msgs__srv__PoleConfig_Response__Sequence * lhs, const idmind_msgs__srv__PoleConfig_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!idmind_msgs__srv__PoleConfig_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
idmind_msgs__srv__PoleConfig_Response__Sequence__copy(
  const idmind_msgs__srv__PoleConfig_Response__Sequence * input,
  idmind_msgs__srv__PoleConfig_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(idmind_msgs__srv__PoleConfig_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    idmind_msgs__srv__PoleConfig_Response * data =
      (idmind_msgs__srv__PoleConfig_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!idmind_msgs__srv__PoleConfig_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          idmind_msgs__srv__PoleConfig_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!idmind_msgs__srv__PoleConfig_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
