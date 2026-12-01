undefined8 move_to_front(int target_value, int *element_array, int array_size)
{
  int index;

  // Search for the value param_1 within the array param_2
  for (index = 0; index < array_size; index++) {
    if (target_value == element_array[index]) break;
  }

  // If the value was not found in the array, return -1 (0xffffffff)
  if (index == array_size) {
    return 0xffffffff;
  }

  // Shift elements to the right to make room at the front of the array
  for (int shift_index = index; shift_index > 0; shift_index--) {
    element_array[shift_index] = element_array[shift_index - 1];
  }

  // Move the found value to the head of the array (MRU implementation)
  element_array[0] = target_value;
  return 0;
}
