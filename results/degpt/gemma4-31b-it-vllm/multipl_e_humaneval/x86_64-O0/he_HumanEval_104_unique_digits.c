\*
undefined1 [16] filter_and_sort_odd_digit_numbers(long param_1, ulong array_size)
{
  void *temp_buffer;
  void *sorted_buffer = (void *)0x0;
  ulong valid_count = 0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    // Allocate temporary buffer to hold up to param_2 64-bit integers
    temp_buffer = malloc(array_size << 3);
    if (temp_buffer != (void *)0x0) {
      for (ulong i = 0; i < array_size; i++) {
        ulong current_value = *(ulong *)(input_array + i * 8);
        bool has_even_digit = (current_value == 0);
        
        // Validate that all digits of the number are odd
        if (!has_even_digit) {
          ulong digit_check_val = current_value;
          while (digit_check_val > 0) {
            if ((digit_check_val & 1) == 0) { // Check if the last digit is even
              has_even_digit = true;
              break;
            }
            digit_check_val /= 10; // Move to next digit
          }
        }
        
        // If valid, store the value in the temporary buffer
        if (!has_even_digit) {
          *(ulong *)((long)temp_buffer + valid_count * 8) = current_value;
          valid_count++;
        }
      }

      // Sort the filtered values using Insertion Sort
      for (ulong i = 1; i < valid_count; i++) {
        long sort_key = *(long *)((long)temp_buffer + i * 8);
        long j = i - 1;
        while (j >= 0 && sort_key < *(long *)((long)temp_buffer + j * 8)) {
          *(long *)((long)temp_buffer + (j + 1) * 8) = *(long *)((long)temp_buffer + j * 8);
          j--;
        }
        *(long *)((long)temp_buffer + (j + 1) * 8) = sort_key;
      }

      // Shrink the allocated memory to fit only the valid elements
      if (valid_count != 0) {
        sorted_buffer = malloc(valid_count << 3);
        if (sorted_buffer != (void *)0x0) {
          memcpy(sorted_buffer, temp_buffer, valid_count * 8);
        } else {
          valid_count = 0;
        }
      }
      free(temp_buffer); // Free the initial oversized temporary buffer
    }
  }

  // Return a structure containing the pointer to the sorted array and the element count
  result_struct._0_8_ = sorted_buffer;
  result_struct._8_8_ = valid_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_and_sort_odd_digit_numbers(long input_array, ulong array_size)
{
  void *temp_buffer;
  void *sorted_buffer = (void *)0x0;
  ulong valid_count = 0;
  undefined1 result_struct [16];

  if (array_size != 0) {
    temp_buffer = malloc(array_size << 3);
    if (temp_buffer != (void *)0x0) {
      for (ulong i = 0; i < array_size; i++) {
        ulong current_value = *(ulong *)(input_array + i * 8);
        bool has_even_digit = (current_value == 0);
        if (!has_even_digit) {
          ulong digit_check_val = current_value;
          while (digit_check_val > 0) {
            if ((digit_check_val & 1) == 0) {
              has_even_digit = true;
              break;
            }
            digit_check_val /= 10;
          }
        }
        if (!has_even_digit) {
          *(ulong *)((long)temp_buffer + valid_count * 8) = current_value;
          valid_count++;
        }
      }

      for (ulong i = 1; i < valid_count; i++) {
        long sort_key = *(long *)((long)temp_buffer + i * 8);
        long j = i - 1;
        while (j >= 0 && sort_key < *(long *)((long)temp_buffer + j * 8)) {
          *(long *)((long)temp_buffer + (j + 1) * 8) = *(long *)((long)temp_buffer + j * 8);
          j--;
        }
        *(long *)((long)temp_buffer + (j + 1) * 8) = sort_key;
      }

      if (valid_count != 0) {
        sorted_buffer = malloc(valid_count << 3);
        if (sorted_buffer != (void *)0x0) {
          memcpy(sorted_buffer, temp_buffer, valid_count * 8);
        } else {
          valid_count = 0;
        }
      }
      free(temp_buffer);
    }
  }

  result_struct._0_8_ = sorted_buffer;
  result_struct._8_8_ = valid_count;
  return result_struct;
}
