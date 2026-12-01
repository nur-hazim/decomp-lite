ulong has_three_sum_zero(undefined8 input_array, ulong array_size)
{
  long *sorted_array;
  ulong i, min_idx, j;
  long temp_sum;

  // Ensure there are enough elements to perform the search (minimum 3)
  if (array_size > 2) {
    // Allocate memory for a local copy of the array (8 bytes per element)
    sorted_array = malloc(array_size * 8);
    if (sorted_array != (void *)0) {
      // Copy input data into the allocated buffer
      __memcpy_chk(sorted_array, input_array, array_size * 8, array_size * 8);
      
      // Selection Sort: Sort the array in ascending order
      min_idx = 0;
      do {
        i = min_idx + 1;
        j = i;
        while (j < array_size) {
          if (sorted_array[j] < sorted_array[min_idx]) {
            min_idx = j;
          }
          j++;
        }
        // Swap elements to place the minimum at the current position
        temp_sum = sorted_array[min_idx];
        sorted_array[min_idx] = sorted_array[i - 1];
        sorted_array[i - 1] = temp_sum;
        min_idx = i;
      } while (i < array_size - 1);

      // 3Sum Problem: Search for three elements that sum to zero
      min_idx = 0;
      while (min_idx < array_size - 2) {
        min_idx++;
        j = min_idx;
        i = array_size - 1;
        while (j < i) {
          // Calculate sum of current triplet
          temp_sum = sorted_array[min_idx - 1] + sorted_array[j] + sorted_array[i];
          if (temp_sum == 0) {
            // Target sum found: clean up and return 1 (True)
            min_idx = 1; 
            free(sorted_array);
            return min_idx & 0xffffffff;
          }
          // Adjust pointers based on whether the sum is too low or too high
          if (temp_sum < 0) j++;
          else i--;
        }
      }
      min_idx = 0; // No triplet found
      free(sorted_array);
    }
  } else {
    min_idx = 0; // Input size too small
  }
  return min_idx & 0xffffffff;
}
