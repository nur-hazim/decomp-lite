undefined8 move_to_front(int target_value, int *element_array, int array_size)
{
  long current_index = 0;

  // Check if the array size is valid
  if (array_size < 1) {
    return 0xffffffff;
  }

  // Search for the target value (param_1) in the array (param_2)
  do {
    if (element_array[current_index] == target_value) {
      // If found, shift all elements before the target one position to the right
      for (int i = (int)current_index; i > 0; i--) {
        element_array[i] = element_array[i - 1];
      }
      // Move the target value to the front of the array (Most Recently Used logic)
      element_array[0] = target_value;
      return 0; // Success
    }
    current_index++;
  } while (current_index != array_size);

  // Return error if the value was not found in the array
  return 0xffffffff;
}
