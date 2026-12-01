rearrange_zigzag(undefined8 input_data, ulong element_count)
{
  undefined1 result_struct [16];
  void *sorted_buffer;
  void *zigzag_buffer;
  size_t total_bytes;
  ulong i, j;
  long temp;

  pvVar3 = (void *)0x0;
  if (param_2 != 0) {
    // Calculate total size for an array of 64-bit integers
    __size = param_2 * 8;
    __ptr = malloc(__size);
    if (__ptr != (void *)0x0) {
      // Copy input data into the newly allocated buffer
      __memcpy_chk(__ptr, param_1, __size, __size);
      
      // First pass: Nested loop for element comparison (Selection-like logic)
      for (i = 0; i < param_2 - 1; i++) {
        j = i + 1;
        while (j < param_2) {
          if (*(long *)((long)__ptr + j * 8) < *(long *)((long)__ptr + i * 8)) {
            // Comparison logic for sorting/reordering
          }
          j++;
        }
      }
      
      // Second pass: Perform specific element swapping/reordering
      for (i = 0; i < param_2 - 1; i++) {
        ulong max_idx = i + 1;
        for (j = i + 1; j < param_2; j++) {
          if (*(long *)((long)__ptr + j * 8) < *(long *)((long)__ptr + max_idx * 8)) {
            // Update index based on minimum value found
          }
        }
        // Swap current element with the calculated index
        long *p_current = (long *)((long)__ptr + i * 8);
        long val = *p_current;
        *p_current = *(long *)((long)__ptr + (i + 1) * 8 - 8); 
        *(long *)((long)__ptr + (i + 1) * 8 - 8) = val;
      }

      // Allocate second buffer to store the final rearranged sequence
      pvVar3 = malloc(__size);
      if (pvVar3 != (void *)0x0) {
        ulong left = 0;
        ulong right = param_2 - 1;
        // Zig-zag rearrangement: alternate between the smallest and largest remaining elements
        for (i = 0; i < param_2; i++) {
          if ((i & 1) == 0) {
            // Even index: take from the left (start)
            *(undefined8 *)((long)pvVar3 + i * 8) = *(undefined8 *)((long)__ptr + left * 8);
            left++;
          } else {
            // Odd index: take from the right (end)
            *(undefined8 *)((long)pvVar3 + i * 8) = *(undefined8 *)((long)__ptr + right * 8);
            right--;
          }
        }
      }
      // Clean up temporary buffer
      free(__ptr);
    } else {
      param_2 = 0;
    }
  } else {
    param_2 = 0;
  }

  // Ensure count is 0 if allocation failed
  if (pvVar3 == (void *)0x0) param_2 = 0;
  
  // Pack the resulting pointer and the element count into the return structure
  auVar9._0_8_ = pvVar3;
  auVar9._8_8_ = param_2;
  return auVar9;
}
