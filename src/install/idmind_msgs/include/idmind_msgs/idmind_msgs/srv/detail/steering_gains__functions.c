// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from idmind_msgs:srv/SteeringGains.idl
// generated code does not contain a copyright notice
#include "idmind_msgs/srv/detail/steering_gains__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
idmind_msgs__srv__SteeringGains_Request__init(idmind_msgs__srv__SteeringGains_Request * msg)
{
  if (!msg) {
    return false;
  }
  // kp_p
  // kd_p
  // kp_v
  // ki_v
  return true;
}

void
idmind_msgs__srv__SteeringGains_Request__fini(idmind_msgs__srv__SteeringGains_Request * msg)
{
  if (!msg) {
    return;
  }
  // kp_p
  // kd_p
  // kp_v
  // ki_v
}

bool
idmind_msgs__srv__SteeringGains_Request__are_equal(const idmind_msgs__srv__SteeringGains_Request * lhs, const idmind_msgs__srv__SteeringGains_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // kp_p
  if (lhs->kp_p != rhs->kp_p) {
    return false;
  }
  // kd_p
  if (lhs->kd_p != rhs->kd_p) {
    return false;
  }
  // kp_v
  if (lhs->kp_v != rhs->kp_v) {
    return false;
  }
  // ki_v
  if (lhs->ki_v != rhs->ki_v) {
    return false;
  }
  return true;
}

bool
idmind_msgs__srv__SteeringGains_Request__copy(
  const idmind_msgs__srv__SteeringGains_Request * input,
  idmind_msgs__srv__SteeringGains_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // kp_p
  output->kp_p = input->kp_p;
  // kd_p
  output->kd_p = input->kd_p;
  // kp_v
  output->kp_v = input->kp_v;
  // ki_v
  output->ki_v = input->ki_v;
  return true;
}

idmind_msgs__srv__SteeringGains_Request *
idmind_msgs__srv__SteeringGains_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__srv__SteeringGains_Request * msg = (idmind_msgs__srv__SteeringGains_Request *)allocator.allocate(sizeof(idmind_msgs__srv__SteeringGains_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(idmind_msgs__srv__SteeringGains_Request));
  bool success = idmind_msgs__srv__SteeringGains_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
idmind_msgs__srv__SteeringGains_Request__destroy(idmind_msgs__srv__SteeringGains_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    idmind_msgs__srv__SteeringGains_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
idmind_msgs__srv__SteeringGains_Request__Sequence__init(idmind_msgs__srv__SteeringGains_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__srv__SteeringGains_Request * data = NULL;

  if (size) {
    data = (idmind_msgs__srv__SteeringGains_Request *)allocator.zero_allocate(size, sizeof(idmind_msgs__srv__SteeringGains_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = idmind_msgs__srv__SteeringGains_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        idmind_msgs__srv__SteeringGains_Request__fini(&data[i - 1]);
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
idmind_msgs__srv__SteeringGains_Request__Sequence__fini(idmind_msgs__srv__SteeringGains_Request__Sequence * array)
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
      idmind_msgs__srv__SteeringGains_Request__fini(&array->data[i]);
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

idmind_msgs__srv__SteeringGains_Request__Sequence *
idmind_msgs__srv__SteeringGains_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__srv__SteeringGains_Request__Sequence * array = (idmind_msgs__srv__SteeringGains_Request__Sequence *)allocator.allocate(sizeof(idmind_msgs__srv__SteeringGains_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = idmind_msgs__srv__SteeringGains_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
idmind_msgs__srv__SteeringGains_Request__Sequence__destroy(idmind_msgs__srv__SteeringGains_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    idmind_msgs__srv__SteeringGains_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
idmind_msgs__srv__SteeringGains_Request__Sequence__are_equal(const idmind_msgs__srv__SteeringGains_Request__Sequence * lhs, const idmind_msgs__srv__SteeringGains_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!idmind_msgs__srv__SteeringGains_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
idmind_msgs__srv__SteeringGains_Request__Sequence__copy(
  const idmind_msgs__srv__SteeringGains_Request__Sequence * input,
  idmind_msgs__srv__SteeringGains_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(idmind_msgs__srv__SteeringGains_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    idmind_msgs__srv__SteeringGains_Request * data =
      (idmind_msgs__srv__SteeringGains_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!idmind_msgs__srv__SteeringGains_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          idmind_msgs__srv__SteeringGains_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!idmind_msgs__srv__SteeringGains_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `msg`
#include "rosidl_runtime_c/string_functions.h"

bool
idmind_msgs__srv__SteeringGains_Response__init(idmind_msgs__srv__SteeringGains_Response * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // msg
  if (!rosidl_runtime_c__String__init(&msg->msg)) {
    idmind_msgs__srv__SteeringGains_Response__fini(msg);
    return false;
  }
  return true;
}

void
idmind_msgs__srv__SteeringGains_Response__fini(idmind_msgs__srv__SteeringGains_Response * msg)
{
  if (!msg) {
    return;
  }
  // success
  // msg
  rosidl_runtime_c__String__fini(&msg->msg);
}

bool
idmind_msgs__srv__SteeringGains_Response__are_equal(const idmind_msgs__srv__SteeringGains_Response * lhs, const idmind_msgs__srv__SteeringGains_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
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
idmind_msgs__srv__SteeringGains_Response__copy(
  const idmind_msgs__srv__SteeringGains_Response * input,
  idmind_msgs__srv__SteeringGains_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // msg
  if (!rosidl_runtime_c__String__copy(
      &(input->msg), &(output->msg)))
  {
    return false;
  }
  return true;
}

idmind_msgs__srv__SteeringGains_Response *
idmind_msgs__srv__SteeringGains_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__srv__SteeringGains_Response * msg = (idmind_msgs__srv__SteeringGains_Response *)allocator.allocate(sizeof(idmind_msgs__srv__SteeringGains_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(idmind_msgs__srv__SteeringGains_Response));
  bool success = idmind_msgs__srv__SteeringGains_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
idmind_msgs__srv__SteeringGains_Response__destroy(idmind_msgs__srv__SteeringGains_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    idmind_msgs__srv__SteeringGains_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
idmind_msgs__srv__SteeringGains_Response__Sequence__init(idmind_msgs__srv__SteeringGains_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__srv__SteeringGains_Response * data = NULL;

  if (size) {
    data = (idmind_msgs__srv__SteeringGains_Response *)allocator.zero_allocate(size, sizeof(idmind_msgs__srv__SteeringGains_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = idmind_msgs__srv__SteeringGains_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        idmind_msgs__srv__SteeringGains_Response__fini(&data[i - 1]);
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
idmind_msgs__srv__SteeringGains_Response__Sequence__fini(idmind_msgs__srv__SteeringGains_Response__Sequence * array)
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
      idmind_msgs__srv__SteeringGains_Response__fini(&array->data[i]);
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

idmind_msgs__srv__SteeringGains_Response__Sequence *
idmind_msgs__srv__SteeringGains_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__srv__SteeringGains_Response__Sequence * array = (idmind_msgs__srv__SteeringGains_Response__Sequence *)allocator.allocate(sizeof(idmind_msgs__srv__SteeringGains_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = idmind_msgs__srv__SteeringGains_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
idmind_msgs__srv__SteeringGains_Response__Sequence__destroy(idmind_msgs__srv__SteeringGains_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    idmind_msgs__srv__SteeringGains_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
idmind_msgs__srv__SteeringGains_Response__Sequence__are_equal(const idmind_msgs__srv__SteeringGains_Response__Sequence * lhs, const idmind_msgs__srv__SteeringGains_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!idmind_msgs__srv__SteeringGains_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
idmind_msgs__srv__SteeringGains_Response__Sequence__copy(
  const idmind_msgs__srv__SteeringGains_Response__Sequence * input,
  idmind_msgs__srv__SteeringGains_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(idmind_msgs__srv__SteeringGains_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    idmind_msgs__srv__SteeringGains_Response * data =
      (idmind_msgs__srv__SteeringGains_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!idmind_msgs__srv__SteeringGains_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          idmind_msgs__srv__SteeringGains_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!idmind_msgs__srv__SteeringGains_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
