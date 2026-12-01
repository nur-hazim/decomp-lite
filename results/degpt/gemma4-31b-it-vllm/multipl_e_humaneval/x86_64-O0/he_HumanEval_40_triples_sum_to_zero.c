char has_three_sum_zero(void *input_array, ulong array_size)
{
  // Ensure there are at least 3 elements to form a triplet
  if (array_size < 3) {
    return '\0';
  }

  // Allocate memory for a local copy of the array (assuming 8-byte elements/longs)
  long *sorted_array = malloc(array_size * 8);
  if (sorted_array == NULL) {
    return '\0';
  }

  // Copy input data into the allocated buffer
  memcpy(sorted_array, input_array, array_size * 8);

  // Sort the array in ascending order using Selection Sort
  for (ulong i = 0; i < param_2 - 1; i++) {
    ulong min_idx = i;
    for (ulong j = i + 1; j < param_2; j++) {
      if (__dest[j] < __dest[min_idx]) {
        min_idx = j;
      }
    }
    long temp = __dest[min_idx];
    __dest[min_idx] = __dest[i];
    __dest[i] = temp;
  }

  char result = '\0';
  // Use a two-pointer approach to find if any three elements sum to zero (3Sum problem)
  for (ulong i = 0; i < param_2 - 2; i++) {
    ulong left = i + 1;
    ulong right = param_2 - 1;
    while (left < right) {
      long sum = __dest[right] + __dest[i] + __dest[left];
      if (sum == 0) {
        result = '\x01'; // Triplet found
        break;
      }
      if (sum < 0) {
        left++; // Sum too small, move left pointer right
      } else {
        right--; // Sum too large, move right pointer left
      }
    }
    if (result != '\0') break;
  }

  // Clean up allocated memory
  free(__dest);
  return result;
}
