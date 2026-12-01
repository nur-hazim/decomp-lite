\*
undefined1 [16] filter_and_sort_array(long param_1, long param_2)
{
  void *temp_buffer;
  void *result_buffer = (void *)0x0;
  ulong filtered_count = 0;
  undefined1 result_struct [16];

  // Check if input size is valid and allocate temporary buffer for filtering
  if (input_size != 0 && (temp_buffer = malloc(input_size * 8)) != (void *)0x0) {
    
    // Filter loop: iterate through input array
    for (long i = 0; i < input_size; i++) {
      ulong current_val = *(ulong *)(input_array + i * 8);
      ulong temp_val = current_val;
      
      // Validation loop: check if the number meets a specific condition (likely checking for positive values)
      while (temp_val != 0) {
        if ((long)temp_val < 1) {
          *(ulong *)((long)temp_buffer + filtered_count * 8) = current_val;
          filtered_count++;
          break;
        }
        temp_val /= 10;
      }
    }

    // Insertion Sort: sort the filtered elements in ascending order
    for (ulong current_val = 1; current_val < filtered_count; current_val++) {
      long key = *(long *)((long)temp_buffer + current_val * 8);
      long i = current_val - 1;
      while (i >= 0 && *(long *)((long)temp_buffer + i * 8) > key) {
        *(long *)((long)temp_buffer + (i + 1) * 8) = *(long *)((long)temp_buffer + i * 8);
        i--;
      }
      *(long *)((long)temp_buffer + (i + 1) * 8) = key;
    }

    // If elements were found, allocate a precisely sized buffer and copy the sorted results
    if (filtered_count != 0) {
      size_t buffer_size = filtered_count * 8;
      result_buffer = malloc(buffer_size);
      if (result_buffer != (void *)0x0) {
        __memcpy_chk(result_buffer, temp_buffer, buffer_size, buffer_size);
      } else {
        result_buffer = (void *)0x0;
        filtered_count = 0;
      }
    }
    free(temp_buffer); // Free temporary working buffer
  }

  // Return a structure containing the pointer to the sorted array and the element count
  result_struct._0_8_ = result_buffer;
  result_struct._8_8_ = filtered_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_and_sort_array(long input_array, long input_size)
{
  void *temp_buffer;
  void *result_buffer = (void *)0x0;
  ulong filtered_count = 0;
  undefined1 result_struct [16];

  if (input_size != 0 && (temp_buffer = malloc(input_size * 8)) != (void *)0x0) {
    for (long i = 0; i < input_size; i++) {
      ulong current_val = *(ulong *)(input_array + i * 8);
      ulong temp_val = current_val;
      while (temp_val != 0) {
        if ((long)temp_val < 1) {
          *(ulong *)((long)temp_buffer + filtered_count * 8) = current_val;
          filtered_count++;
          break;
        }
        temp_val /= 10;
      }
    }

    for (ulong current_val = 1; current_val < filtered_count; current_val++) {
      long key = *(long *)((long)temp_buffer + current_val * 8);
      long i = current_val - 1;
      while (i >= 0 && *(long *)((long)temp_buffer + i * 8) > key) {
        *(long *)((long)temp_buffer + (i + 1) * 8) = *(long *)((long)temp_buffer + i * 8);
        i--;
      }
      *(long *)((long)temp_buffer + (i + 1) * 8) = key;
    }

    if (filtered_count != 0) {
      size_t buffer_size = filtered_count * 8;
      result_buffer = malloc(buffer_size);
      if (result_buffer != (void *)0x0) {
        __memcpy_chk(result_buffer, temp_buffer, buffer_size, buffer_size);
      } else {
        result_buffer = (void *)0x0;
        filtered_count = 0;
      }
    }
    free(temp_buffer);
  }

  result_struct._0_8_ = result_buffer;
  result_struct._8_8_ = filtered_count;
  return result_struct;
}
