double calculate_median(undefined8 input_array, ulong array_size)
{
  long *sorted_array;
  double median;
  size_t buffer_size = array_size * 8;

  // Return 0.0 if the input array size is zero
  if (array_size == 0) {
    return 0.0;
  }

  // Allocate memory to hold a copy of the input array
  sorted_array = (long *)malloc(buffer_size);
  if (sorted_array == (void *)0x0) {
    return 0.0;
  }

  // Copy input data into the newly allocated buffer
  __memcpy_chk(sorted_array, input_array, buffer_size, buffer_size);

  // Sort the array using the Insertion Sort algorithm
  for (ulong i = 1; i < array_size; i++) {
    long val = sorted_array[i];
    long j = i - 1;
    while (j >= 0 && sorted_array[j] > val) {
      sorted_array[j + 1] = sorted_array[j];
      j--;
    }
    sorted_array[j + 1] = val;
  }

  // Calculate the median of the sorted array
  if ((array_size & 1) == 0) {
    // Even number of elements: average the two middle elements
    median = ((double)sorted_array[(array_size >> 1) - 1] + (double)sorted_array[array_size >> 1]) * half_multiplier;
  } else {
    // Odd number of elements: take the middle element
    median = (double)sorted_array[array_size >> 1];
  }

  // Clean up allocated memory
  free(sorted_array);
  return median;
}
