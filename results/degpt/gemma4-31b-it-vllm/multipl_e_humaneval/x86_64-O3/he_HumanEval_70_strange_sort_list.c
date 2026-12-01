zigzag_sort(undefined8 input_data, ulong element_count)
{
  long *sorted_array;
  void *result_array;
  undefined1 result_struct [16];
  size_t buffer_size;
  ulong i;
  ulong j;
  long temp;

  if (param_2 != 0) {
    // Calculate total bytes needed for the array of longs
    __size = param_2 * 8;
    __ptr = malloc(__size);
    if (__ptr != (long *)0x0) {
      // Copy input data into the newly allocated buffer
      __memcpy_chk(__ptr, param_1, __size, __size);
      
      // Selection Sort: Sort the array in ascending order
      for (i = 0; i < param_2 - 1; i++) {
        long min_val = __ptr[i];
        ulong min_idx = i;
        for (j = i + 1; j < param_2; j++) {
          if (__ptr[j] < min_val) {
            min_val = __ptr[j];
            min_idx = j;
          }
        }
        // Swap the found minimum element with the first element of the unsorted part
        temp = __ptr[min_idx];
        __ptr[min_idx] = __ptr[i];
        __ptr[i] = temp;
      }

      // Allocate a second buffer to store the rearranged elements
      pvVar6 = malloc(__size);
      if (pvVar6 != (void *)0x0) {
        ulong left = 0;
        ulong right = param_2 - 1;
        // Zig-zag rearrangement: alternate between the smallest and largest remaining elements
        for (i = 0; i < param_2; i++) {
          if ((i & 1) != 0) {
            ((long *)pvVar6)[i] = __ptr[right--]; // Odd index: take from the end (largest)
          } else {
            ((long *)pvVar6)[i] = __ptr[left++];  // Even index: take from the start (smallest)
          }
        }
        free(__ptr); // Free the temporary sorted buffer
        
        // Return a structure containing the pointer to the result and the element count
        auVar14._0_8_ = pvVar6;
        auVar14._8_8_ = param_2;
        return auVar14;
      }
      free(__ptr);
    }
  }
  // Return null/zero structure on failure or empty input
  auVar14._0_8_ = (void *)0x0;
  auVar14._8_8_ = 0;
  return auVar14;
}
