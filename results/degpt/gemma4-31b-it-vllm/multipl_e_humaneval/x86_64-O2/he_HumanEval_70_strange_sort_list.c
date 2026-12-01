zigzag_sort(undefined8 input_data, ulong element_count)
{
  long *sorted_array;
  void *result_array = (void *)0x0;
  undefined1 return_struct [16];
  size_t buffer_size;
  ulong i, j;
  long temp;

  // Check if the input size is non-zero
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
        long *min_ptr = &__ptr[i];
        for (j = i + 1; j < param_2; j++) {
          if (__ptr[j] < min_val) {
            min_val = __ptr[j];
            min_ptr = &__ptr[j];
          }
        }
        // Swap the found minimum element with the first element of the unsorted part
        temp = __ptr[i];
        __ptr[i] = min_val;
        *min_ptr = temp;
      }

      // Allocate buffer for the rearranged result
      pvVar5 = malloc(__size);
      if (pvVar5 != (void *)0x0) {
        ulong left = 0, right = param_2 - 1;
        // Zig-zag rearrangement: alternate between the smallest and largest remaining elements
        for (i = 0; i < param_2; i++) {
          if (i & 1) {
            ((long *)pvVar5)[i] = __ptr[right--]; // Odd index: take from the end
          } else {
            ((long *)pvVar5)[i] = __ptr[left++];  // Even index: take from the start
          }
        }
      }
      // Free the temporary sorted buffer
      free(__ptr);
    }
  }

  // Pack the resulting pointer and the element count into the return structure
  auVar14._0_8_ = pvVar5;
  auVar14._8_8_ = (pvVar5 != (void *)0x0) ? param_2 : 0;
  return auVar14;
}
