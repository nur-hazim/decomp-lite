\*
undefined1 [16] filter_and_sort_elements(ulong *input_array, long input_size)
{
  void *temp_buffer = NULL;
  void *result_buffer = NULL;
  ulong filtered_count = 0;
  undefined1 result_struct [16];

  if (input_size != 0) {
    // Allocate temporary buffer to hold filtered elements
    temp_buffer = malloc(input_size * 8);
    if (temp_buffer != NULL) {
      ulong *array_end = input_array + input_size;
      while (input_array != array_end) {
        ulong current_val = *input_array;
        if (current_val != 0) {
          ulong processed_val = current_val;
          if (processed_val > 0) {
            // Strip trailing digits if they are odd and greater than 9
            while (processed_val > 9 && (processed_val & 1)) {
              processed_val /= 10;
            }
          }
          // Filter: only keep elements that do NOT end in an odd digit
          if (!((processed_val > 0) && (processed_val & 1))) {
            ((ulong *)temp_buffer)[filtered_count++] = current_val;
          }
        }
        input_array++;
      }

      if (filtered_count >= 2) {
        // Perform Insertion Sort on the filtered elements
        long sort_idx = 0;
        do {
          long key = ((long *)temp_buffer)[sort_idx * 1 + 1]; 
          long j = sort_idx;
          while (j >= 0 && ((long *)temp_buffer)[j] > key) {
            ((long *)temp_buffer)[j + 1] = ((long *)temp_buffer)[j];
            j--;
          }
          ((long *)temp_buffer)[j + 1] = key;
          sort_idx++;
        } while (sort_idx != filtered_count - 1);

        // Allocate final buffer and copy sorted results
        size_t buffer_size = filtered_count * 8;
        result_buffer = malloc(buffer_size);
        if (result_buffer != NULL) {
          __memcpy_chk(result_buffer, temp_buffer, buffer_size, buffer_size);
        } else {
          filtered_count = 0;
        }
      } else if (filtered_count != 0) {
        // Handle case where only one element passed the filter
        size_t buffer_size = filtered_count * 8;
        result_buffer = malloc(buffer_size);
        if (result_buffer != NULL) {
          __memcpy_chk(result_buffer, temp_buffer, buffer_size, buffer_size);
        } else {
          filtered_count = 0;
        }
      }
    }
  }

  // Clean up temporary buffer
  if (temp_buffer) free(temp_buffer);
  
  // Return a structure containing the pointer to the result and the count
  result_struct._0_8_ = result_buffer;
  result_struct._8_8_ = filtered_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_and_sort_elements(ulong *input_array, long input_size)
{
  void *temp_buffer = NULL;
  void *result_buffer = NULL;
  ulong filtered_count = 0;
  undefined1 result_struct [16];

  if (input_size != 0) {
    temp_buffer = malloc(input_size * 8);
    if (temp_buffer != NULL) {
      ulong *array_end = input_array + input_size;
      while (input_array != array_end) {
        ulong current_val = *input_array;
        if (current_val != 0) {
          ulong processed_val = current_val;
          if (processed_val > 0) {
            while (processed_val > 9 && (processed_val & 1)) {
              processed_val /= 10;
            }
          }
          if (!((processed_val > 0) && (processed_val & 1))) {
            ((ulong *)temp_buffer)[filtered_count++] = current_val;
          }
        }
        input_array++;
      }

      if (filtered_count >= 2) {
        long sort_idx = 0;
        do {
          long key = ((long *)temp_buffer)[sort_idx * 1 + 1]; // Simplified indexing
          long j = sort_idx;
          while (j >= 0 && ((long *)temp_buffer)[j] > key) {
            ((long *)temp_buffer)[j + 1] = ((long *)temp_buffer)[j];
            j--;
          }
          ((long *)temp_buffer)[j + 1] = key;
          sort_idx++;
        } while (sort_idx != filtered_count - 1);

        size_t buffer_size = filtered_count * 8;
        result_buffer = malloc(buffer_size);
        if (result_buffer != NULL) {
          __memcpy_chk(result_buffer, temp_buffer, buffer_size, buffer_size);
        } else {
          filtered_count = 0;
        }
      } else if (filtered_count != 0) {
        // Handle the uVar8 == 1 case implied by the original logic
        size_t buffer_size = filtered_count * 8;
        result_buffer = malloc(buffer_size);
        if (result_buffer != NULL) {
          __memcpy_chk(result_buffer, temp_buffer, buffer_size, buffer_size);
        } else {
          filtered_count = 0;
        }
      }
    }
  }

  if (temp_buffer) free(temp_buffer);
  result_struct._0_8_ = result_buffer;
  result_struct._8_8_ = filtered_count;
  return result_struct;
}
