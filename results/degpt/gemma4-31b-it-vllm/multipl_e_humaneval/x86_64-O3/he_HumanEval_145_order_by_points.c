\*
undefined1 [16] process_and_sort_numbers(long param_1, size_t array_size)
{
  ulong *temp_struct_array;
  ulong *sorted_values;
  undefined1 result_struct [16];

  // Check if the input size is valid
  if (array_size != 0) {
    // Allocate memory for an array of structures (each 32 bytes/0x20)
    temp_struct_array = malloc(array_size * 0x20);
    if (temp_struct_array != (ulong *)0x0) {
      for (size_t i = 0; i < array_size; i++) {
        // Extract the current value from the input array
        ulong current_value = *(ulong *)(input_array + i * 8);
        ulong calculated_sum = 0;
        undefined4 process_status;
        ulong temp_val_copy = current_value;

        // Logic for negative numbers
        if ((long)current_value < 0) {
          ulong absolute_value = -current_value;
          // Handle small negative numbers or specific edge cases
          if (absolute_value < 9 || current_value == 0xfffffffffffffff7) {
            process_status = 0xffffffff;
            calculated_sum = current_value;
          } else {
            // Calculate the first digit of the absolute value
            ulong leading_digit = absolute_value;
            while (leading_digit > 99) leading_digit /= 10;
            leading_digit /= 10; 

            // Calculate the sum of all digits of the absolute value
            ulong total_digit_sum = 0;
            ulong abs_val_iterator = absolute_value;
            while (abs_val_iterator > 0) {
              total_digit_sum += abs_val_iterator % 10;
              abs_val_iterator /= 10;
            }
            process_status = 0xffffffff;
            
            // Find the leading digit again to compute the final sum
            ulong first_digit_calc = absolute_value;
            while (first_digit_calc > 99) first_digit_calc /= 10;
            calculated_sum = total_digit_sum - (first_digit_calc * 2);
          }
        } else {
          // Logic for positive numbers
          process_status = 1;
          if (current_value >= 10) {
            // Calculate the sum of digits for positive numbers >= 10
            ulong pos_val_iterator = current_value;
            while (pos_val_iterator > 0) {
              calculated_sum += pos_val_iterator % 10;
              pos_val_iterator /= 10;
            }
          } else {
            calculated_sum = 0;
          }
        }

        // Store processed data into the structure: [original_val, calculated_sum, status, index]
        temp_struct_array[i * 4] = current_value;
        temp_struct_array[i * 4 + 1] = calculated_sum;
        *(undefined4 *)(&temp_struct_array[i * 4 + 2]) = process_status;
        temp_struct_array[i * 4 + 3] = i;
      }

      // Sort the structures based on a custom comparison function
      qsort(temp_struct_array, array_size, 0x20, FUN_00101160);
      
      // Allocate memory to store only the sorted original values
      sorted_values = malloc(array_size * 8);
      if (sorted_values != (ulong *)0x0) {
        for (size_t i = 0; i < array_size; i++) {
          sorted_values[i] = temp_struct_array[i * 4];
        }
        free(temp_struct_array); // Clean up temporary structure array
        
        // Return a structure containing the pointer to results and the count
        result_struct._0_8_ = sorted_values;
        result_struct._8_8_ = array_size;
        return result_struct;
      }
      free(temp_struct_array);
    }
  }

  // Return null/zero if allocation failed or input was empty
  result_struct._0_8_ = (ulong *)0x0;
  result_struct._8_8_ = 0;
  return result_struct;
}
*\ 
 

undefined1 [16] process_and_sort_numbers(long input_array, size_t array_size)
{
  ulong *temp_struct_array;
  ulong *sorted_values;
  undefined1 result_struct [16];

  if (array_size != 0) {
    temp_struct_array = malloc(array_size * 0x20);
    if (temp_struct_array != (ulong *)0x0) {
      for (size_t i = 0; i < array_size; i++) {
        ulong current_value = *(ulong *)(input_array + i * 8);
        ulong calculated_sum = 0;
        undefined4 process_status;
        ulong temp_val_copy = current_value;

        if ((long)current_value < 0) {
          ulong absolute_value = -current_value;
          if (absolute_value < 9 || current_value == 0xfffffffffffffff7) {
            process_status = 0xffffffff;
            calculated_sum = current_value;
          } else {
            ulong leading_digit = absolute_value;
            while (leading_digit > 99) leading_digit /= 10;
            leading_digit /= 10; // This logic mimics the original loop's end state

            ulong total_digit_sum = 0;
            ulong abs_val_iterator = absolute_value;
            while (abs_val_iterator > 0) {
              total_digit_sum += abs_val_iterator % 10;
              abs_val_iterator /= 10;
            }
            process_status = 0xffffffff;
            // Re-calculating uVar6 based on original loop: uVar6 is the first digit
            ulong first_digit_calc = absolute_value;
            while (first_digit_calc > 99) first_digit_calc /= 10;
            calculated_sum = total_digit_sum - (first_digit_calc * 2);
          }
        } else {
          process_status = 1;
          if (current_value >= 10) {
            ulong pos_val_iterator = current_value;
            while (pos_val_iterator > 0) {
              calculated_sum += pos_val_iterator % 10;
              pos_val_iterator /= 10;
            }
          } else {
            calculated_sum = 0;
          }
        }

        temp_struct_array[i * 4] = current_value;
        temp_struct_array[i * 4 + 1] = calculated_sum;
        *(undefined4 *)(&temp_struct_array[i * 4 + 2]) = process_status;
        temp_struct_array[i * 4 + 3] = i;
      }

      qsort(temp_struct_array, array_size, 0x20, FUN_00101160);
      sorted_values = malloc(array_size * 8);
      if (sorted_values != (ulong *)0x0) {
        for (size_t i = 0; i < array_size; i++) {
          sorted_values[i] = temp_struct_array[i * 4];
        }
        free(temp_struct_array);
        result_struct._0_8_ = sorted_values;
        result_struct._8_8_ = array_size;
        return result_struct;
      }
      free(temp_struct_array);
    }
  }

  result_struct._0_8_ = (ulong *)0x0;
  result_struct._8_8_ = 0;
  return result_struct;
}
