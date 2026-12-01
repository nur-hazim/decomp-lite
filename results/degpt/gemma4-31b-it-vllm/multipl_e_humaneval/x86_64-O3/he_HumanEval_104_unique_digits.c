\*
undefined1 [16] filter_and_sort_odd_digit_numbers(ulong *input_array, long array_size)
{
  long *filtered_buffer;
  ulong filtered_count = 0;
  void *result_buffer = (void *)0x0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    // Allocate temporary buffer to store filtered values
    if ((filtered_buffer = malloc(array_size * 8)) != (long *)0x0) {
      ulong *array_end = input_array + array_size;
      
      // Filter loop: iterate through input array
      while (input_array != array_end) {
        ulong current_value = *input_array++;
        if (current_value != 0) {
          ulong digit_check_val = current_value;
          bool is_all_odd = true;
          
          // Validation: Check if all digits of the number are odd
          if (digit_check_val > 0) {
            while (digit_check_val > 9) {
              if ((digit_check_val & 1) == 0) { is_all_odd = false; break; } // Even digit found
              digit_check_val /= 10;
            }
            if (is_all_odd && (digit_check_val & 1) == 0) is_all_odd = false; // Check final digit
          }
          
          // Store value if it passed the odd-digit validation
          if (is_all_odd) {
            filtered_buffer[filtered_count++] = current_value;
          }
        }
      }

      // If at least two valid elements were found, sort them
      if (filtered_count >= 2) {
        // Insertion Sort implementation
        for (long i = 1; i < filtered_count; i++) {
          long key = filtered_buffer[i];
          long j = i - 1;
          while (j >= 0 && filtered_buffer[j] > key) {
            filtered_buffer[j + 1] = filtered_buffer[j];
            j--;
          }
          filtered_buffer[j + 1] = key;
        }
        
        // Allocate final buffer and copy sorted results
        size_t size = filtered_count * 8;
        result_buffer = malloc(size);
        if (result_buffer != (void *)0x0) {
          __memcpy_chk(result_buffer, filtered_buffer, size, size);
        }
      }
      free(filtered_buffer); // Free temporary filtering buffer
    }
  }

  // Return a structure containing the pointer to sorted data and the count
  result_struct._0_8_ = result_buffer;
  result_struct._8_8_ = filtered_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_and_sort_odd_digit_numbers(ulong *input_array, long array_size)
{
  long *filtered_buffer;
  ulong filtered_count = 0;
  void *result_buffer = (void *)0x0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    if ((filtered_buffer = malloc(array_size * 8)) != (long *)0x0) {
      ulong *array_end = input_array + array_size;
      while (input_array != array_end) {
        ulong current_value = *input_array++;
        if (current_value != 0) {
          ulong digit_check_val = current_value;
          bool is_all_odd = true;
          if (digit_check_val > 0) {
            while (digit_check_val > 9) {
              if ((digit_check_val & 1) == 0) { is_all_odd = false; break; }
              digit_check_val /= 10;
            }
            if (is_all_odd && (digit_check_val & 1) == 0) is_all_odd = false;
          }
          if (is_all_odd) {
            filtered_buffer[filtered_count++] = current_value;
          }
        }
      }

      if (filtered_count >= 2) {
        for (long i = 1; i < filtered_count; i++) {
          long key = filtered_buffer[i];
          long j = i - 1;
          while (j >= 0 && filtered_buffer[j] > key) {
            filtered_buffer[j + 1] = filtered_buffer[j];
            j--;
          }
          filtered_buffer[j + 1] = key;
        }
        size_t size = filtered_count * 8;
        result_buffer = malloc(size);
        if (result_buffer != (void *)0x0) {
          __memcpy_chk(result_buffer, filtered_buffer, size, size);
        }
      }
      free(filtered_buffer);
    }
  }

  result_struct._0_8_ = result_buffer;
  result_struct._8_8_ = filtered_count;
  return result_struct;
}
