undefined8 find_three_sum_zero(undefined8 input_array, ulong array_size)
{
  long *sorted_array;
  ulong i, j, k;
  long temp, min_val;

  // Check if the input size is too small to perform the operation
  if (param_2 <= 2) {
    return 0;
  }

  // Allocate memory for a local copy of the array (8 bytes per element)
  __ptr = malloc(param_2 * 8);
  if (__ptr == (void *)0x0) {
    return 0;
  }

  // Copy the input data into the newly allocated buffer
  __memcpy_chk(__ptr, param_1, param_2 * 8, param_2 * 8);

  // Selection sort implementation to sort the array in ascending order
  for (i = 0; i < param_2 - 1; ++i) {
    temp = __ptr[i];
    min_val = temp;
    for (j = i + 1; j < param_2; ++j) {
      if (__ptr[j] < min_val) {
        min_val = __ptr[j];
      }
    }
    __ptr[j - 1] = temp; // Swap current element with the found minimum
    __ptr[i] = min_val;
  }

  // Triple nested loop to find three elements that sum to zero (3Sum problem)
  for (i = 0; i < param_2 - 2; ++i) {
    for (j = i + 1; j < param_2 - 1; ++j) {
      for (k = param_2 - 1; k > j; --k) {
        long sum = __ptr[j] + __ptr[i] + __ptr[k];
        
        // If a triplet summing to zero is found, free memory and return success
        if (sum == 0) {
          free(__ptr);
          return 1;
        }
        // Optimization: since array is sorted, if sum > 0, further k values will also be > 0
        if (sum > 0) {
          break;
        }
      }
    }
  }

  // Clean up memory and return failure if no triplet was found
  free(__ptr);
  return 0;
}
