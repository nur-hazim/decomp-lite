\*
undefined1 [16] sort_array(undefined8 *input_array, ulong array_size)
{
  void *sorted_buffer;
  undefined1 result_struct [16];

  // Check if the input size is zero
  if (array_size == 0) {
    sorted_buffer = (void *)0x0;
  }
  else {
    // Allocate memory for a copy of the input array (8 bytes per element)
    sorted_buffer = malloc(array_size * 8);
    if (sorted_buffer != (void *)0x0) {
      // Copy the original array into the newly allocated buffer
      memcpy(sorted_buffer, input_array, array_size * 8);
      
      // Determine sorting order based on the first and last elements
      undefined8 first_element = *input_array;
      undefined8 last_element = input_array[array_size - 1];
      int is_ascending = ((int)last_element + (int)first_element & 1U) == 0;

      // Insertion Sort implementation
      for (ulong i = 1; i < param_2; i++) {
        long val = ((long *)__dest)[i];
        long j = i - 1;
        
        if (ascending) {
          // Sort in ascending order
          while (j >= 0 && ((long *)__dest)[j] > val) {
            ((long *)__dest)[j + 1] = ((long *)__dest)[j];
            j--;
          }
        }
        else {
          // Sort in descending order
          while (j >= 0 && ((long *)__dest)[j] < val) {
            ((long *)__dest)[j + 1] = ((long *)__dest)[j];
            j--;
          }
        }
        ((long *)__dest)[j + 1] = val;
      }
    }
  }

  // Pack the pointer to the sorted array and the element count into the return structure
  auVar4._0_8_ = __dest;
  auVar4._8_8_ = param_2;
  return auVar4;
}
*\ 
 

undefined1 [16] FUN_00101139(undefined8 *param_1, ulong param_2)
{
  void *__dest;
  undefined1 auVar4 [16];

  if (param_2 == 0) {
    __dest = (void *)0x0;
  }
  else {
    __dest = malloc(param_2 * 8);
    if (__dest != (void *)0x0) {
      memcpy(__dest, param_1, param_2 * 8);
      undefined8 uVar1 = *param_1;
      undefined8 uVar2 = param_1[param_2 - 1];
      int ascending = ((int)uVar2 + (int)uVar1 & 1U) == 0;

      for (ulong i = 1; i < param_2; i++) {
        long val = ((long *)__dest)[i];
        long j = i - 1;
        if (ascending) {
          while (j >= 0 && ((long *)__dest)[j] > val) {
            ((long *)__dest)[j + 1] = ((long *)__dest)[j];
            j--;
          }
        }
        else {
          while (j >= 0 && ((long *)__dest)[j] < val) {
            ((long *)__dest)[j + 1] = ((long *)__dest)[j];
            j--;
          }
        }
        ((long *)__dest)[j + 1] = val;
      }
    }
  }

  auVar4._0_8_ = __dest;
  auVar4._8_8_ = param_2;
  return auVar4;
}
