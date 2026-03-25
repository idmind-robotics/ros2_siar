// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from idmind_msgs:msg/SafetyStatus.idl
// generated code does not contain a copyright notice
#include "idmind_msgs/msg/detail/safety_status__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
idmind_msgs__msg__SafetyStatus__init(idmind_msgs__msg__SafetyStatus * msg)
{
  if (!msg) {
    return false;
  }
  // lidar_alert
  // lidar_warning
  // lidar_attention
  // remote_enable
  // front_bumper
  // back_bumper
  // steering_enable
  return true;
}

void
idmind_msgs__msg__SafetyStatus__fini(idmind_msgs__msg__SafetyStatus * msg)
{
  if (!msg) {
    return;
  }
  // lidar_alert
  // lidar_warning
  // lidar_attention
  // remote_enable
  // front_bumper
  // back_bumper
  // steering_enable
}

bool
idmind_msgs__msg__SafetyStatus__are_equal(const idmind_msgs__msg__SafetyStatus * lhs, const idmind_msgs__msg__SafetyStatus * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // lidar_alert
  if (lhs->lidar_alert != rhs->lidar_alert) {
    return false;
  }
  // lidar_warning
  if (lhs->lidar_warning != rhs->lidar_warning) {
    return false;
  }
  // lidar_attention
  if (lhs->lidar_attention != rhs->lidar_attention) {
    return false;
  }
  // remote_enable
  if (lhs->remote_enable != rhs->remote_enable) {
    return false;
  }
  // front_bumper
  if (lhs->front_bumper != rhs->front_bumper) {
    return false;
  }
  // back_bumper
  if (lhs->back_bumper != rhs->back_bumper) {
    return false;
  }
  // steering_enable
  if (lhs->steering_enable != rhs->steering_enable) {
    return false;
  }
  return true;
}

bool
idmind_msgs__msg__SafetyStatus__copy(
  const idmind_msgs__msg__SafetyStatus * input,
  idmind_msgs__msg__SafetyStatus * output)
{
  if (!input || !output) {
    return false;
  }
  // lidar_alert
  output->lidar_alert = input->lidar_alert;
  // lidar_warning
  output->lidar_warning = input->lidar_warning;
  // lidar_attention
  output->lidar_attention = input->lidar_attention;
  // remote_enable
  output->remote_enable = input->remote_enable;
  // front_bumper
  output->front_bumper = input->front_bumper;
  // back_bumper
  output->back_bumper = input->back_bumper;
  // steering_enable
  output->steering_enable = input->steering_enable;
  return true;
}

idmind_msgs__msg__SafetyStatus *
idmind_msgs__msg__SafetyStatus__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__SafetyStatus * msg = (idmind_msgs__msg__SafetyStatus *)allocator.allocate(sizeof(idmind_msgs__msg__SafetyStatus), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(idmind_msgs__msg__SafetyStatus));
  bool success = idmind_msgs__msg__SafetyStatus__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
idmind_msgs__msg__SafetyStatus__destroy(idmind_msgs__msg__SafetyStatus * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    idmind_msgs__msg__SafetyStatus__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
idmind_msgs__msg__SafetyStatus__Sequence__init(idmind_msgs__msg__SafetyStatus__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__SafetyStatus * data = NULL;

  if (size) {
    data = (idmind_msgs__msg__SafetyStatus *)allocator.zero_allocate(size, sizeof(idmind_msgs__msg__SafetyStatus), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = idmind_msgs__msg__SafetyStatus__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        idmind_msgs__msg__SafetyStatus__fini(&data[i - 1]);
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
idmind_msgs__msg__SafetyStatus__Sequence__fini(idmind_msgs__msg__SafetyStatus__Sequence * array)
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
      idmind_msgs__msg__SafetyStatus__fini(&array->data[i]);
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

idmind_msgs__msg__SafetyStatus__Sequence *
idmind_msgs__msg__SafetyStatus__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__SafetyStatus__Sequence * array = (idmind_msgs__msg__SafetyStatus__Sequence *)allocator.allocate(sizeof(idmind_msgs__msg__SafetyStatus__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = idmind_msgs__msg__SafetyStatus__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
idmind_msgs__msg__SafetyStatus__Sequence__destroy(idmind_msgs__msg__SafetyStatus__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    idmind_msgs__msg__SafetyStatus__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
idmind_msgs__msg__SafetyStatus__Sequence__are_equal(const idmind_msgs__msg__SafetyStatus__Sequence * lhs, const idmind_msgs__msg__SafetyStatus__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!idmind_msgs__msg__SafetyStatus__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
idmind_msgs__msg__SafetyStatus__Sequence__copy(
  const idmind_msgs__msg__SafetyStatus__Sequence * input,
  idmind_msgs__msg__SafetyStatus__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(idmind_msgs__msg__SafetyStatus);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    idmind_msgs__msg__SafetyStatus * data =
      (idmind_msgs__msg__SafetyStatus *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!idmind_msgs__msg__SafetyStatus__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          idmind_msgs__msg__SafetyStatus__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!idmind_msgs__msg__SafetyStatus__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
