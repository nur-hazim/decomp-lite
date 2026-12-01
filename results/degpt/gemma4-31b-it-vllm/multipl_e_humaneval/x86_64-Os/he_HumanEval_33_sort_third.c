\*
undefined1 [16] sort_every_third_element(long param_1, ulong array_size)
{
  void *result_array;
  void *temp_buffer;
  ulong temp_size;
  ulong i;
  long j;
  long current_val;
  long compare_val;
  undefined1 return_struct [16];

  if (array_size != 0) {
    // Allocate memory for the main result array
    result_array = malloc(array_size * 8);
    if (result_array != (void *)0x0) {
      // Calculate size for a temporary buffer to hold every 3rd element
      temp_size = (array_size + 2) / 3;
      temp_buffer = malloc(temp_size * 8);
      if (temp_buffer != (void *)0x0) {
        j = 0;
        // Separate elements: every 3rd goes to __ptr_00, others stay in __ptr
        for (i = 0; i < array_size; i++) {
          undefined8 element_val = *(undefined8 *)(input_array + i * 8);
          if (i % 3 == 0) {
            *(undefined8 *)((long)temp_buffer + j * 8) = element_val;
            j++;
          } else {
            *(undefined8 *)((long)result_array + i * 8) = element_val;
          }
        }
        
        // Sort the temporary buffer (__ptr_00) using Insertion Sort
        for (i = 1; i < temp_size; i++) {
          current_val = *(long *)((long)temp_buffer + i * 8);
          j = i - 1;
          while (j >= 0) {
            compare_val = *(long *)((long)temp_buffer + j * 8);
            if (compare_val <= current_val) break;
            *(long *)((long)temp_buffer + (j + 1) * 8) = compare_val;
            j--;
          }
          *(long *)((long)temp_buffer + (j + 1) * 8) = current_val;
        }
        
        // Re-insert the sorted elements back into every 3rd position of the main array
        j = 0;
        for (temp_size = 0; temp_size < array_size; temp_size++) {
          if (temp_size % 3 == 0) {
            *(undefined8 *)((long)result_array + temp_size * 8) = *(undefined8 *)((long)temp_buffer + j * 8);
            j++;
          }
        }
        
        // Cleanup temporary buffer and return result structure (pointer and size)
        free(temp_buffer);
        return_struct._0_8_ = result_array;
        return_struct._8_8_ = array_size;
        return return_struct;
      }
      free(result_array);
    }
  }
  // Return null/zero structure on failure or empty input
  return_struct._0_8_ = (void *)0x0;
  return_struct._8_8_ = 0;
  return return_struct;
}
*\ 
 

undefined1 [16] sort_every_third_element(long input_array, ulong array_size)
{
  void *result_array;
  void *temp_buffer;
  ulong temp_size;
  ulong i;
  long j;
  long current_val;
  long compare_val;
  undefined1 return_struct [16];

  if (array_size != 0) {
    result_array = malloc(array_size * 8);
    if (result_array != (void *)0x0) {
      temp_size = (array_size + 2) / 3;
      temp_buffer = malloc(temp_size * 8);
      if (temp_buffer != (void *)0x0) {
        j = 0;
        for (i = 0; i < array_size; i++) {
          undefined8 element_val = *(undefined8 *)(input_array + i * 8);
          if (i % 3 == 0) {
            *(undefined8 *)((long)temp_buffer + j * 8) = element_val;
            j++;
          } else {
            *(undefined8 *)((long)result_array + i * 8) = element_val;
          }
        }
        for (i = 1; i < temp_size; i++) {
          current_val = *(long *)((long)temp_buffer + i * 8);
          j = i - 1;
          while (j >= 0) {
            compare_val = *(long *)((long)temp_buffer + j * 8);
            if (compare_val <= current_val) break;
            *(long *)((long)temp_buffer + (j + 1) * 8) = compare_val;
            j--;
          }
          *(long *)((long)temp_buffer + (j + 1) * 8) = current_val;
        }
        j = 0;
        for (temp_size = 0; temp_size < array_size; temp_size++) {
          if (temp_size % 3 == 0) {
            *(undefined8 *)((long)result_array + temp_size * 8) = *(undefined8 *)((long)temp_buffer + j * 8);
            j++;
          }
        }
        free(temp_buffer);
        return_struct._0_8_ = result_array;
        return_struct._8_8_ = array_size;
        return return_struct;
      }
      free(result_array);
    }
  }
  return_struct._0_8_ = (void *)0x0;
  return_struct._8_8_ = 0;
  return return_struct;
}
