undefined8 find_three_sum_zero(undefined8 input_array, ulong array_size)
{
  long *sorted_array;
  ulong i, j, k;
  long temp;

  // Check if the input size is too small to perform the operation
  if (param_2 <= 2) {
    return 0;
  }

  // Allocate memory for a copy of the input array (8 bytes per element)
  __ptr = malloc(param_2 * 8);
  if (__ptr == (void *)0x0) {
    return 0;
  }

  // Copy the input data into the newly allocated buffer
  __memcpy_chk(__ptr, param_1, param_2 * 8, param_2 * 8);

  // Selection sort implementation to sort the array in ascending order
  for (i = 0; i < param_2 - 1; i++) {
    temp = __ptr[i];
    long min_val = temp;
    for (j = i + 1; j < param_2; j++) {
      if (__ptr[j] < min_val) {
        min_val = __ptr[j];
      }
    }
    __ptr[i] = min_val;
    __ptr[j - 1] = temp; // Swap current element with the found minimum
  }

  // Triple nested loop to find if any three distinct elements sum to zero (3Sum problem)
  for (i = 1; i < param_2 - 1; i++) {
    for (j = i; j < param_2 - 1; j++) {
      for (k = param_2 - 1; k > j; k--) {
        if (__ptr[i - 1] + __ptr[j] + __ptr[k] == 0) {
          free(__ptr); // Clean up memory before returning success
          return 1;
        }
      }
    }
  }

  // Clean up memory and return failure if no triplet is found
  free(__ptr);
  return 0;
}
