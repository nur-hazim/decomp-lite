\*
undefined1 [16] reorder_array_zigzag(void *input_array, ulong array_size)
{
  void *sorted_buffer;
  void *result_array = (void *)0x0;
  undefined1 return_struct [16];

  if (array_size != 0) {
    // Allocate memory for a copy of the input array (param_2 elements * 8 bytes)
    sorted_buffer = malloc(array_size << 3);
    if (sorted_buffer != (void *)0x0) {
      // Copy input data into the temporary buffer
      memcpy(sorted_buffer, input_array, array_size * 8);

      // Selection Sort: Sort the array in ascending order
      for (ulong i = 0; i < param_2 - 1; i++) {
        ulong min_idx = i;
        for (ulong j = i + 1; j < param_2; j++) {
          if (*(long *)((long)__dest + j * 8) < *(long *)((long)__dest + min_idx * 8)) {
            min_idx = j;
          }
        }
        // Swap the found minimum element with the first element of the unsorted part
        long temp = *(long *)((long)__dest + min_idx * 8);
        *(long *)((long)__dest + min_idx * 8) = *(long *)((long)__dest + i * 8);
        *(long *)((long)__dest + i * 8) = temp;
      }

      // Allocate memory for the result array
      pvVar2 = malloc(param_2 << 3);
      if (pvVar2 != (void *)0x0) {
        ulong left = 0;
        ulong right = param_2 - 1;
        // Reorder elements: alternate between the smallest and largest remaining elements
        for (ulong i = 0; i < param_2; i++) {
          if ((i & 1) == 0) {
            // Even index: take from the start (smallest)
            *(long *)((long)pvVar2 + i * 8) = *(long *)((long)__dest + left++ * 8);
          } else {
            // Odd index: take from the end (largest)
            *(long *)((long)pvVar2 + i * 8) = *(long *)((long)__dest + right-- * 8);
          }
        }
      } else {
        param_2 = 0;
      }
      free(__dest); // Free temporary sorting buffer
    } else {
      param_2 = 0;
    }
  } else {
    param_2 = 0;
  }

  // Return a structure containing the pointer to the new array and its size
  auVar3._0_8_ = pvVar2;
  auVar3._8_8_ = param_2;
  return auVar3;
}
*\ 
 

undefined1 [16] FUN_00101159(void *param_1, ulong param_2)
{
  void *__dest;
  void *pvVar2 = (void *)0x0;
  undefined1 auVar3 [16];

  if (param_2 != 0) {
    __dest = malloc(param_2 << 3);
    if (__dest != (void *)0x0) {
      memcpy(__dest, param_1, param_2 * 8);
      for (ulong i = 0; i < param_2 - 1; i++) {
        ulong min_idx = i;
        for (ulong j = i + 1; j < param_2; j++) {
          if (*(long *)((long)__dest + j * 8) < *(long *)((long)__dest + min_idx * 8)) {
            min_idx = j;
          }
        }
        long temp = *(long *)((long)__dest + min_idx * 8);
        *(long *)((long)__dest + min_idx * 8) = *(long *)((long)__dest + i * 8);
        *(long *)((long)__dest + i * 8) = temp;
      }
      pvVar2 = malloc(param_2 << 3);
      if (pvVar2 != (void *)0x0) {
        ulong left = 0;
        ulong right = param_2 - 1;
        for (ulong i = 0; i < param_2; i++) {
          if ((i & 1) == 0) {
            *(long *)((long)pvVar2 + i * 8) = *(long *)((long)__dest + left++ * 8);
          } else {
            *(long *)((long)pvVar2 + i * 8) = *(long *)((long)__dest + right-- * 8);
          }
        }
      } else {
        param_2 = 0;
      }
      free(__dest);
    } else {
      param_2 = 0;
    }
  } else {
    param_2 = 0;
  }

  auVar3._0_8_ = pvVar2;
  auVar3._8_8_ = param_2;
  return auVar3;
}
