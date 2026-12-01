undefined8 move_to_front(int target_value, int *array, int array_size)
{
  int current_index;

  // Iterate through the array to find the target value
  for (current_index = 0; current_index < array_size; current_index++) {
    if (array[current_index] == target_value) {
      // Shift all elements before the found index one position to the right
      for (int shift_index = current_index; shift_index > 0; shift_index--) {
        array[shift_index] = array[shift_index - 1];
      }
      // Move the target value to the front of the array
      array[0] = target_value;
      return 0; // Return success
    }
  }
  return 0xffffffff; // Return -1 if value not found
}
