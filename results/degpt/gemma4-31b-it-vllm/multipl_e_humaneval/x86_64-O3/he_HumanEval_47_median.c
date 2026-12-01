double calculate_median(undefined8 input_array, ulong array_size)
{
  long *sorted_buffer;
  double median_value;
  size_t buffer_size = array_size * 8; // Calculate total bytes needed (param_2 elements * 8 bytes per long)

  // Handle empty input case
  if (array_size == 0) {
    return 0.0;
  }

  // Allocate temporary memory to avoid modifying the original array
  sorted_buffer = (long *)malloc(buffer_size);
  if (sorted_buffer == (void *)0x0) {
    return 0.0;
  }

  // Copy input data into the allocated buffer
  __memcpy_chk(sorted_buffer, input_array, buffer_size, buffer_size);

  // Sort the array using Insertion Sort algorithm
  for (ulong i = 1; i < array_size; i++) {
    long val = sorted_buffer[i];
    long j = i - 1;
    while (j >= 0 && sorted_buffer[j] > val) {
      sorted_buffer[j + 1] = sorted_buffer[j];
      j--;
    }
    sorted_buffer[j + 1] = val;
  }

  // Calculate the median of the sorted array
  if ((array_size & 1) == 0) {
    // Even number of elements: average the two middle elements
    // _DAT_00102000 is likely a constant for 0.5
    median_value = ((double)sorted_buffer[(array_size >> 1) - 1] + (double)sorted_buffer[array_size >> 1]) * half_constant;
  } else {
    // Odd number of elements: take the middle element
    median_value = (double)sorted_buffer[array_size >> 1];
  }

  // Clean up allocated memory
  free(sorted_buffer);
  return median_value;
}
