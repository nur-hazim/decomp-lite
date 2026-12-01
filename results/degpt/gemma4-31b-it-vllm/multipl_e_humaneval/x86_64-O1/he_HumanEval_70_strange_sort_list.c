rearrange_sorted_array(undefined8 input_array, ulong array_size)
{
  void *sorted_buffer;
  void *result_buffer = (void *)0x0;
  undefined1 result_struct [16];
  ulong i, j, min_idx;
  undefined8 temp;

  if (param_2 != 0) {
    // Allocate memory for a temporary copy of the input array
    size_t __size = param_2 * 8;
    __ptr = malloc(__size);
    if (__ptr != (void *)0x0) {
      // Copy input data into the temporary buffer
      __memcpy_chk(__ptr, param_1, __size, __size);

      // Selection Sort: Sort the array in ascending order
      for (i = 0; i < param_2 - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < param_2; j++) {
          if (*(undefined8 *)((long)__ptr + j * 8) < *(undefined8 *)((long)__ptr + min_idx * 8)) {
            min_idx = j;
          }
        }
        // Swap the found minimum element with the first element of the unsorted part
        temp = *(undefined8 *)((long)__ptr + min_idx * 8);
        *(undefined8 *)((long)__ptr + min_idx * 8) = *(undefined8 *)((long)__ptr + i * 8);
        *(undefined8 *)((long)__ptr + i * 8) = temp;
      }

      // Allocate memory for the rearranged result array
      pvVar8 = malloc(__size);
      if (pvVar8 != (void *)0x0) {
        ulong left = 0;
        ulong right = param_2 - 1;
        // Rearrange sorted elements: smallest, largest, second smallest, second largest, etc.
        for (i = 0; i < param_2; i++) {
          if ((i & 1) == 0) {
            *(undefined8 *)((long)pvVar8 + i * 8) = *(undefined8 *)((long)__ptr + left * 8);
            left++;
          } else {
            *(undefined8 *)((long)pvVar8 + i * 8) = *(undefined8 *)((long)__ptr + right * 8);
            right--;
          }
        }
      } else {
        param_2 = 0;
      }
      free(__ptr); // Free the temporary sorting buffer
    } else {
      param_2 = 0;
    }
  }

  // Return a structure containing the pointer to the new array and its size
  auVar9._0_8_ = pvVar8;
  auVar9._8_8_ = param_2;
  return auVar9;
}
