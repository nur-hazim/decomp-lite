undefined8 has_three_sum_zero(undefined8 input_array, ulong array_size)
{
  undefined8 found = 0;
  // Ensure there are at least 3 elements to form a triplet
  if (array_size > 2) {
    // Allocate memory for a copy of the input array (param_2 elements of 8 bytes each)
    size_t buffer_size = array_size * 8;
    void *buffer = malloc(buffer_size);
    if (buffer != NULL) {
      // Copy input data to the newly allocated buffer
      __memcpy_chk(buffer, input_array, buffer_size, buffer_size);
      long *sorted_arr = (long *)buffer;

      // Sort the array in ascending order using Selection Sort
      for (ulong i = 0; i < param_2 - 1; i++) {
        ulong min_idx = i;
        for (ulong j = i + 1; j < param_2; j++) {
          if (arr[j] < arr[min_idx]) {
            min_idx = j;
          }
        }
        // Swap the found minimum element with the first element of the unsorted part
        undefined8 temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
      }

      // Search for three elements that sum to zero (3Sum problem)
      for (ulong i = 1; i < param_2 - 2; i++) {
        ulong left = i - 1;
        ulong right = param_2 - 1;
        // Use two-pointer approach to find a triplet summing to 0
        while (left < right) {
          long sum = arr[left] + arr[i] + arr[right];
          if (sum == 0) {
            result = 1; // Triplet found
            goto cleanup;
          }
          if (sum < 0) {
            left++; // Sum too small, move left pointer right
          } else {
            right--; // Sum too large, move right pointer left
          }
        }
      }
cleanup:
      free(ptr); // Deallocate temporary array
    }
  }
  return result;
}
