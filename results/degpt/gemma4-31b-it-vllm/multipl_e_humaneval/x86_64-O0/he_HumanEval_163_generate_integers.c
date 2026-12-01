void * filter_values_in_range(long range_start, long range_end)
{
  // Determine the lower and upper bounds of the provided range
  long min = (range_start < range_end) ? range_start : range_end;
  long max = (range_start > range_end) ? range_start : range_end;
  
  // Dataset to filter
  long values[] = {0, 2, 4, 6, 8};
  long count = 0;
  void *result_buffer;

  // First pass: Count how many elements fall within the [min, max] range
  for (int i = 0; i < 5; i++) {
    if (values[i] >= min && values[i] <= max) {
      count++;
    }
  }

  // Return NULL if no elements match the criteria
  if (count == 0) {
    return (void *)0x0;
  }

  // Allocate memory for the matching elements (8 bytes per long)
  result_buffer = malloc(count * 8);
  if (result_buffer != (void *)0x0) {
    long *current_element_ptr = (long *)result_buffer;
    // Second pass: Copy matching elements into the allocated buffer
    for (int i = 0; i < 5; i++) {
      if (values[i] >= min && values[i] <= max) {
        *current_element_ptr++ = values[i];
      }
    }
  }

  return result_buffer;
}
