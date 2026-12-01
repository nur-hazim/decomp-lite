\*
undefined1 [16] sort_by_digit_sum(long param_1, size_t array_size)
{
  ulong *meta_data_buffer;
  ulong *sorted_values;
  undefined1 return_struct [16];

  if (array_size != 0) {
    // Allocate memory for an array of structures (each 32 bytes/0x20)
    meta_data_buffer = malloc(array_size * 0x20);
    if (meta_data_buffer != (ulong *)0x0) {
      for (size_t i = 0; i < array_size; i++) {
        // Load value from the input array
        ulong current_value = *(ulong *)(input_array + i * 8);
        ulong digit_sum = 0;
        undefined4 value_sign;
        ulong absolute_value;

        // Handle negative numbers
        if ((long)current_value < 0) {
          absolute_value = -current_value;
          // Calculate sum of digits if value is significant
          if (absolute_value > 8 && current_value != 0xfffffffffffffff7) {
            ulong temp_digit_calc = absolute_value;
            while (temp_digit_calc > 0) {
              digit_sum += temp_digit_calc % 10;
              temp_digit_calc /= 10;
            }
          }
          value_sign = 0xffffffff; // Negative sign marker
        } else {
          // Handle positive numbers
          absolute_value = current_value;
          // Calculate sum of digits if value is 10 or greater
          if (absolute_value >= 10) {
            ulong temp_digit_calc = absolute_value;
            while (temp_digit_calc > 0) {
              digit_sum += temp_digit_calc % 10;
              temp_digit_calc /= 10;
            }
          }
          value_sign = 1; // Positive sign marker
        }

        // Store processed data into the structure: [original_val, digit_sum, sign, original_index]
        meta_data_buffer[i * 4] = current_value;
        meta_data_buffer[i * 4 + 1] = digit_sum;
        *(undefined4 *)(&meta_data_buffer[i * 4 + 2]) = value_sign;
        meta_data_buffer[i * 4 + 3] = i;
      }

      // Sort the structures based on a custom comparison function
      qsort(meta_data_buffer, array_size, 0x20, FUN_00101160);
      
      // Allocate memory to store only the sorted original values
      sorted_values = malloc(array_size * 8);
      if (sorted_values != (ulong *)0x0) {
        for (size_t i = 0; i < array_size; i++) {
          sorted_values[i] = meta_data_buffer[i * 4];
        }
        free(meta_data_buffer);
        // Return a structure containing the pointer to results and the count
        return_struct._0_8_ = sorted_values;
        return_struct._8_8_ = array_size;
        return return_struct;
      }
      free(meta_data_buffer);
    }
  }

  // Return null/zero if allocation failed or input was empty
  return_struct._0_8_ = (ulong *)0x0;
  return_struct._8_8_ = 0;
  return return_struct;
}
*\ 
 

undefined1 [16] sort_by_digit_sum(long input_array, size_t array_size)
{
  ulong *meta_data_buffer;
  ulong *sorted_values;
  undefined1 return_struct [16];

  if (array_size != 0) {
    meta_data_buffer = malloc(array_size * 0x20);
    if (meta_data_buffer != (ulong *)0x0) {
      for (size_t i = 0; i < array_size; i++) {
        ulong current_value = *(ulong *)(input_array + i * 8);
        ulong digit_sum = 0;
        undefined4 value_sign;
        ulong absolute_value;

        if ((long)current_value < 0) {
          absolute_value = -current_value;
          if (absolute_value > 8 && current_value != 0xfffffffffffffff7) {
            ulong temp_digit_calc = absolute_value;
            while (temp_digit_calc > 0) {
              digit_sum += temp_digit_calc % 10;
              temp_digit_calc /= 10;
            }
          }
          value_sign = 0xffffffff;
        } else {
          absolute_value = current_value;
          if (absolute_value >= 10) {
            ulong temp_digit_calc = absolute_value;
            while (temp_digit_calc > 0) {
              digit_sum += temp_digit_calc % 10;
              temp_digit_calc /= 10;
            }
          }
          value_sign = 1;
        }

        meta_data_buffer[i * 4] = current_value;
        meta_data_buffer[i * 4 + 1] = digit_sum;
        *(undefined4 *)(&meta_data_buffer[i * 4 + 2]) = value_sign;
        meta_data_buffer[i * 4 + 3] = i;
      }

      qsort(meta_data_buffer, array_size, 0x20, FUN_00101160);
      sorted_values = malloc(array_size * 8);
      if (sorted_values != (ulong *)0x0) {
        for (size_t i = 0; i < array_size; i++) {
          sorted_values[i] = meta_data_buffer[i * 4];
        }
        free(meta_data_buffer);
        return_struct._0_8_ = sorted_values;
        return_struct._8_8_ = array_size;
        return return_struct;
      }
      free(meta_data_buffer);
    }
  }

  return_struct._0_8_ = (ulong *)0x0;
  return_struct._8_8_ = 0;
  return return_struct;
}
