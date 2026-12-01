double calculate_median(void *input_array, ulong array_size)
{
  // Return 0.0 if the input size is zero
  if (array_size == 0) {
    return 0.0;
  }

  // Allocate memory to hold a copy of the input array (assuming 8 bytes per element)
  long *sorted_array = malloc(array_size * 8);
  if (sorted_array == NULL) {
    return 0.0;
  }

  // Copy the input data into the newly allocated buffer
  memcpy(sorted_array, input_array, array_size * 8);

  // Sort the array using the Insertion Sort algorithm
  for (ulong i = 1; i < array_size; i++) {
    long key = sorted_array[i];
    long j = i;
    while (j > 0 && sorted_array[j - 1] > key) {
      sorted_array[j] = sorted_array[j - 1];
      j--;
    }
    sorted_array[j] = key;
  }

  double result;
  // Calculate the median of the sorted array
  if ((array_size & 1) == 0) {
    // Even number of elements: average the two middle elements
    result = ((double)sorted_array[array_size / 2] + (double)sorted_array[array_size / 2 - 1]) / divisor_two;
  } else {
    // Odd number of elements: take the middle element
    result = (double)sorted_array[array_size / 2];
  }

  // Clean up allocated memory
  free(sorted_array);
  return result;
}
