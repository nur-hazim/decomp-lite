get_unique_elements(undefined8 input_array, ulong array_size)
{
  long *sorted_buffer;
  long *unique_buffer;
  long unique_count = 0;
  undefined1 result_struct [16];

  // Check if input size is zero
  if (array_size == 0) goto LAB_00101173;

  // Allocate temporary buffer to hold a copy of the input array
  sorted_buffer = malloc(array_size * 8);
  if (sorted_buffer == (long *)0x0) goto LAB_00101173;

  // Copy input data into the temporary buffer
  __memcpy_chk(sorted_buffer, input_array, array_size * 8, array_size * 8);

  if (array_size == 1) {
    // Handle single element case
    unique_buffer = malloc(8);
    if (unique_buffer == (long *)0x0) {
      free(sorted_buffer);
      goto LAB_00101173;
    }
    *unique_buffer = *sorted_buffer;
    unique_count = 1;
  }
  else {
    long *current_sort_ptr = sorted_buffer + 1;
    long sort_index;
    long current_val;

    // Insertion Sort: Sort the temporary buffer in ascending order
    do {
      current_val = *current_sort_ptr;
      unique_buffer = current_sort_ptr;
      sort_index = (current_sort_ptr - sorted_buffer) - 1;
      do {
        if (unique_buffer[-1] <= current_val) {
          *unique_buffer = current_val;
          goto joined_r0x0010121f;
        }
        sort_index--;
        *unique_buffer = unique_buffer[-1];
        unique_buffer--;
      } while (sort_index != -1);
      *sorted_buffer = current_val;
joined_r0x0010121f:
      current_sort_ptr++;
    } while (current_sort_ptr != sorted_buffer + array_size);

    // Calculate the number of unique elements in the sorted array
    ulong size_minus_one = array_size - 1;
    if (array_size == 2) {
      unique_count = 1;
      if (sorted_buffer[0] != sorted_buffer[1]) unique_count++;
    }
    else {
      unique_count = 0;
      long unique_sum = 0;
      unique_buffer = sorted_buffer;
      // Unrolled loop to count unique transitions
      do {
        long v0 = *unique_buffer;
        long v1 = *(unique_buffer + 1);
        long v2 = *(unique_buffer + 2);
        long v3 = *(unique_buffer + 3);
        
        unique_count -= (v0 != v1) + (v1 != v2) + (v2 != v3) + (v3 != v0); 
        unique_buffer += 2;
      } while (sorted_buffer + (size_minus_one & ~1) != unique_buffer);
      unique_count = unique_count + unique_sum + 1;
      if (size_minus_one & 1) {
        if (sorted_buffer[size_minus_one - 1] != sorted_buffer[size_minus_one]) unique_count++;
      }
    }

    // Allocate buffer for the unique elements (deduplicated array)
    unique_buffer = malloc(unique_count * 8);
    if (unique_buffer == (long *)0x0) {
      free(sorted_buffer);
      goto LAB_00101173;
    }

    // Deduplication process: Copy only unique values to the new buffer
    long prev_val = *sorted_buffer;
    *unique_buffer = prev_val;
    long unique_idx = 1;
    ulong read_idx = 1;

    if (array_size >= 4) {
      size_minus_one = (array_size - 4 & ~1) + 3;
      do {
        long current_read_val = sorted_buffer[read_idx];
        if (current_read_val != prev_val) unique_buffer[unique_idx++] = current_read_val;
        prev_val = sorted_buffer[read_idx + 1];
        if (current_read_val != prev_val) unique_buffer[unique_idx++] = prev_val;
        read_idx += 2;
      } while (size_minus_one != read_idx);
    } else {
      read_idx = 1;
    }

    // Final pass to handle remaining elements
    do {
      if (sorted_buffer[read_idx] != sorted_buffer[read_idx - 1]) {
        unique_buffer[unique_idx++] = sorted_buffer[read_idx];
      }
      read_idx++;
    } while (read_idx < array_size);
    
    free(sorted_buffer); // Free temporary sorting buffer
  }

LAB_00101179:
  // Return a structure containing the pointer to the unique array and its size
  result_struct._0_8_ = unique_buffer;
  result_struct._8_8_ = unique_count;
  return result_struct;

LAB_00101173:
  // Error/Empty case: return null pointer and zero size
  unique_buffer = (long *)0x0;
  unique_count = 0;
  goto LAB_00101179;
}
