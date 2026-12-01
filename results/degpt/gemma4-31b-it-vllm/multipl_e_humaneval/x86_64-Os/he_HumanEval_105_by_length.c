\*
undefined1 [16] filter_and_map_values(long param_1, long param_2)
{
  ulong filtered_count = 0;
  void *result_buffer = NULL;
  undefined1 return_struct [16];
  undefined8 lookup_table [10];
  long stack_canary;

  // Stack canary for buffer overflow protection
  stack_canary = *(long *)(in_FS_OFFSET + 0x28);

  // Count elements in param_1 array that are less than 10 (value - 1 < 9)
  for (long i = 0; i != array_size; i++) {
    filtered_count += (*(long *)(input_array + i * 8) - 1U < 9);
  }

  if (filtered_count != 0) {
    // Allocate temporary buffer to store filtered elements
    size_t buffer_size = filtered_count * 8;
    long *filtered_array = malloc(buffer_size);
    long filtered_idx = 0;

    // Filter elements from param_1 into the temporary buffer
    for (long i = 0; i != array_size; i++) {
      long current_val = *(long *)(input_array + i * 8);
      if (current_val - 1U < 9) {
        filtered_array[filtered_idx++] = current_val;
      }
    }

    // Selection sort to order the filtered elements
    for (ulong j = 0; j < filtered_count - 1; j++) {
      ulong next_idx = j + 1;
      ulong k = next_idx;
      while (k < filtered_count) {
        if (filtered_array[k] < filtered_array[j]) {
          j = k;
        }
        k++;
      }
      long swap_temp = filtered_array[j];
      filtered_array[j] = filtered_array[next_idx - 1]; 
      filtered_array[next_idx - 1] = swap_temp;
      j = next_idx;
    }

    // Reverse the sorted array
    for (ulong j = 0; j < (filtered_count >> 1); j++) {
      undefined8 swap_temp = filtered_array[j];
      filtered_array[j] = filtered_array[filtered_count - 1 - j];
      filtered_array[filtered_count - 1 - j] = swap_temp;
    }

    // Load a lookup table from global data into local stack buffer
    undefined4 *global_table_ptr = &DAT_00104040;
    undefined4 *local_table_ptr = (undefined4 *)lookup_table;
    for (long i = 0x14; i != 0; i--) {
      *local_table_ptr++ = *global_table_ptr++;
    }

    // Map the sorted values to values from the lookup table
    result_buffer = malloc(buffer_size);
    for (ulong j = 0; j < filtered_count; j++) {
      *(undefined8 *)((long)result_buffer + j * 8) = lookup_table[filtered_array[j]];
    }
    free(filtered_array);
  }

  // Verify stack canary
  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }

  // Return a structure containing the pointer to the result and the count
  return_struct._0_8_ = result_buffer;
  return_struct._8_8_ = filtered_count;
  return return_struct;
}
*\ 
 

undefined1 [16] filter_and_map_values(long input_array, long array_size)
{
  ulong filtered_count = 0;
  void *result_buffer = NULL;
  undefined1 return_struct [16];
  undefined8 lookup_table [10];
  long stack_canary;

  stack_canary = *(long *)(in_FS_OFFSET + 0x28);

  for (long i = 0; i != array_size; i++) {
    filtered_count += (*(long *)(input_array + i * 8) - 1U < 9);
  }

  if (filtered_count != 0) {
    size_t buffer_size = filtered_count * 8;
    long *filtered_array = malloc(buffer_size);
    long filtered_idx = 0;

    for (long i = 0; i != array_size; i++) {
      long current_val = *(long *)(input_array + i * 8);
      if (current_val - 1U < 9) {
        filtered_array[filtered_idx++] = current_val;
      }
    }

    for (ulong j = 0; j < filtered_count - 1; j++) {
      ulong next_idx = j + 1;
      ulong k = next_idx;
      while (k < filtered_count) {
        if (filtered_array[k] < filtered_array[j]) {
          j = k;
        }
        k++;
      }
      long swap_temp = filtered_array[j];
      filtered_array[j] = filtered_array[next_idx - 1]; // Note: logic preserved from original offset -8
      filtered_array[next_idx - 1] = swap_temp;
      j = next_idx;
    }

    for (ulong j = 0; j < (filtered_count >> 1); j++) {
      undefined8 swap_temp = filtered_array[j];
      filtered_array[j] = filtered_array[filtered_count - 1 - j];
      filtered_array[filtered_count - 1 - j] = swap_temp;
    }

    undefined4 *global_table_ptr = &DAT_00104040;
    undefined4 *local_table_ptr = (undefined4 *)lookup_table;
    for (long i = 0x14; i != 0; i--) {
      *local_table_ptr++ = *global_table_ptr++;
    }

    result_buffer = malloc(buffer_size);
    for (ulong j = 0; j < filtered_count; j++) {
      *(undefined8 *)((long)result_buffer + j * 8) = lookup_table[filtered_array[j]];
    }
    free(filtered_array);
  }

  if (stack_canary != *(long *)(in_FS_OFFSET + 0x28)) {
    __stack_chk_fail();
  }

  return_struct._0_8_ = result_buffer;
  return_struct._8_8_ = filtered_count;
  return return_struct;
}
