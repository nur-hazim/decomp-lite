void filter_positive_elements(long input_array, long array_size)
{
  long current_value;
  long index;
  void *positive_elements_buffer;
  long positive_count;

  positive_count = 0;
  // Count how many elements in the array are greater than 0
  for (index = 0; index != array_size; index++) {
    if (0 < *(long *)(input_array + index * 8)) {
      positive_count++;
    }
  }

  // Exit if no positive elements were found
  if (positive_count == 0) return;

  // Allocate memory to hold only the positive elements
  positive_elements_buffer = malloc(positive_count * 8);
  if (positive_elements_buffer != (void *)0x0) {
    index = 0;
    // Iterate through the original array and copy positive values to the new buffer
    for (positive_count = 0; positive_count != array_size; positive_count++) {
      current_value = *(long *)(input_array + positive_count * 8);
      if (0 < current_value) {
        *(long *)((long)positive_elements_buffer + index * 8) = current_value;
        index++;
      }
    }
  }
}
