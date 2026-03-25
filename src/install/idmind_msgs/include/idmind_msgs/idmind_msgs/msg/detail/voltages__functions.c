// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from idmind_msgs:msg/Voltages.idl
// generated code does not contain a copyright notice
#include "idmind_msgs/msg/detail/voltages__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


bool
idmind_msgs__msg__Voltages__init(idmind_msgs__msg__Voltages * msg)
{
  if (!msg) {
    return false;
  }
  // electronic_battery_voltage
  // electronic_battery_current
  // cable_power_voltage
  // motor_battery_voltage
  // motor_battery_current
  // motor_power_status
  return true;
}

void
idmind_msgs__msg__Voltages__fini(idmind_msgs__msg__Voltages * msg)
{
  if (!msg) {
    return;
  }
  // electronic_battery_voltage
  // electronic_battery_current
  // cable_power_voltage
  // motor_battery_voltage
  // motor_battery_current
  // motor_power_status
}

bool
idmind_msgs__msg__Voltages__are_equal(const idmind_msgs__msg__Voltages * lhs, const idmind_msgs__msg__Voltages * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // electronic_battery_voltage
  if (lhs->electronic_battery_voltage != rhs->electronic_battery_voltage) {
    return false;
  }
  // electronic_battery_current
  if (lhs->electronic_battery_current != rhs->electronic_battery_current) {
    return false;
  }
  // cable_power_voltage
  if (lhs->cable_power_voltage != rhs->cable_power_voltage) {
    return false;
  }
  // motor_battery_voltage
  if (lhs->motor_battery_voltage != rhs->motor_battery_voltage) {
    return false;
  }
  // motor_battery_current
  if (lhs->motor_battery_current != rhs->motor_battery_current) {
    return false;
  }
  // motor_power_status
  if (lhs->motor_power_status != rhs->motor_power_status) {
    return false;
  }
  return true;
}

bool
idmind_msgs__msg__Voltages__copy(
  const idmind_msgs__msg__Voltages * input,
  idmind_msgs__msg__Voltages * output)
{
  if (!input || !output) {
    return false;
  }
  // electronic_battery_voltage
  output->electronic_battery_voltage = input->electronic_battery_voltage;
  // electronic_battery_current
  output->electronic_battery_current = input->electronic_battery_current;
  // cable_power_voltage
  output->cable_power_voltage = input->cable_power_voltage;
  // motor_battery_voltage
  output->motor_battery_voltage = input->motor_battery_voltage;
  // motor_battery_current
  output->motor_battery_current = input->motor_battery_current;
  // motor_power_status
  output->motor_power_status = input->motor_power_status;
  return true;
}

idmind_msgs__msg__Voltages *
idmind_msgs__msg__Voltages__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__Voltages * msg = (idmind_msgs__msg__Voltages *)allocator.allocate(sizeof(idmind_msgs__msg__Voltages), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(idmind_msgs__msg__Voltages));
  bool success = idmind_msgs__msg__Voltages__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
idmind_msgs__msg__Voltages__destroy(idmind_msgs__msg__Voltages * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    idmind_msgs__msg__Voltages__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
idmind_msgs__msg__Voltages__Sequence__init(idmind_msgs__msg__Voltages__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__Voltages * data = NULL;

  if (size) {
    data = (idmind_msgs__msg__Voltages *)allocator.zero_allocate(size, sizeof(idmind_msgs__msg__Voltages), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = idmind_msgs__msg__Voltages__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        idmind_msgs__msg__Voltages__fini(&data[i - 1]);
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
idmind_msgs__msg__Voltages__Sequence__fini(idmind_msgs__msg__Voltages__Sequence * array)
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
      idmind_msgs__msg__Voltages__fini(&array->data[i]);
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

idmind_msgs__msg__Voltages__Sequence *
idmind_msgs__msg__Voltages__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  idmind_msgs__msg__Voltages__Sequence * array = (idmind_msgs__msg__Voltages__Sequence *)allocator.allocate(sizeof(idmind_msgs__msg__Voltages__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = idmind_msgs__msg__Voltages__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
idmind_msgs__msg__Voltages__Sequence__destroy(idmind_msgs__msg__Voltages__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    idmind_msgs__msg__Voltages__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
idmind_msgs__msg__Voltages__Sequence__are_equal(const idmind_msgs__msg__Voltages__Sequence * lhs, const idmind_msgs__msg__Voltages__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!idmind_msgs__msg__Voltages__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
idmind_msgs__msg__Voltages__Sequence__copy(
  const idmind_msgs__msg__Voltages__Sequence * input,
  idmind_msgs__msg__Voltages__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(idmind_msgs__msg__Voltages);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    idmind_msgs__msg__Voltages * data =
      (idmind_msgs__msg__Voltages *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!idmind_msgs__msg__Voltages__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          idmind_msgs__msg__Voltages__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!idmind_msgs__msg__Voltages__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
