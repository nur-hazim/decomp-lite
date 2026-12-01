undefined8 move_to_front(int target_value, int *element_array, int array_size)
{
  long index = 0;

  // Validate that the array size is at least 1
  if (array_size < 1) {
    return 0xffffffff;
  }

  do {
    // Check if the target value exists in the array
    if (element_array[index] == target_value) {
      // If found and not at the first position, shift elements to the left
      if (index != 0) {
        memmove(element_array, element_array + 1, index * sizeof(int));
      }
      // Move the found value to the front of the array (MRU logic)
      *element_array = target_value;
      return 0;
    }
    index++;
  } while (index != array_size);

  // Return error if the value was not found in the array
  return 0xffffffff;
}
