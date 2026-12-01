get_unique_elements(undefined8 input_array, long array_size)
{
  undefined1 result_struct [16];
  long *temp_buffer;
  long *unique_array;
  long unique_count = 0;

  // Check if the input size is non-zero
  if (array_size != 0) {
    size_t buffer_size = array_size * 8;
    temp_buffer = malloc(buffer_size); // Allocate temporary buffer for input data
    if (temp_buffer != (long *)0x0) {
      __memcpy_chk(temp_buffer, input_array, buffer_size, buffer_size); // Copy input data to buffer
      
      if (array_size == 1) {
        // Handle single-element case
        unique_array = malloc(8);
        if (unique_array != (long *)0x0) {
          *unique_array = *temp_buffer;
          unique_count = 1;
        } else {
          free(temp_buffer);
          unique_array = (long *)0x0;
        }
      } else {
        // Sort the array using Insertion Sort
        long *current_sort_ptr = temp_buffer + 1;
        long *end_ptr = temp_buffer + array_size;
        long i = 0;
        do {
          long key_value = *current_sort_ptr;
          long *compare_ptr = current_sort_ptr;
          long j = i;
          do {
            if (compare_ptr[-1] <= key_value) {
              *compare_ptr = key_value;
              goto sorted;
            }
            *compare_ptr = compare_ptr[-1];
            compare_ptr--;
            j--;
          } while (j != -1);
          *temp_buffer = key_value;
sorted:
          i++;
          current_sort_ptr++;
        } while (current_sort_ptr != end_ptr);

        // Count unique elements in the sorted array
        long key_value = *temp_buffer;
        unique_count = 1;
        long *count_ptr = temp_buffer + 1;
        do {
          long next_value = *count_ptr;
          unique_count += (key_value != next_value);
          key_value = next_value;
          count_ptr++;
        } while (count_ptr != end_ptr);

        // Allocate memory for the unique elements array
        unique_array = malloc(unique_count * 8);
        if (unique_array == (long *)0x0) {
          free(temp_buffer);
          unique_array = (long *)0x0;
          unique_count = 0;
        } else {
          // Populate the new array with unique values only
          *unique_array = *temp_buffer;
          long k = 1;
          long currentVal = *temp_buffer;
          for (long *p = temp_buffer + 1; p != end_ptr; p++) {
            if (*p != currentVal) {
              unique_array[k++] = *p;
            }
            currentVal = *p;
          }
        }
      }
      // Clean up temporary sorting buffer
      free(temp_buffer);
    } else {
      unique_array = (long *)0x0;
    }
  } else {
    unique_array = (long *)0x0;
  }

  // Return a structure containing the pointer to unique elements and the count
  result_struct._0_8_ = unique_array;
  result_struct._8_8_ = unique_count;
  return result_struct;
}
