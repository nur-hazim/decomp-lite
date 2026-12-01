undefined8 process_priority_list(undefined8 *input_strings, long string_count, undefined8 *initial_values, long buffer_size)
{
  undefined8 *value_buffer;
  undefined8 *string_buffer;
  undefined8 final_result = 0;
  int current_index = 0;
  uint element_count = 0xffffffff; // Initialize as -1

  if (buffer_size != 0) {
    // Allocate memory for temporary working arrays
    value_buffer = malloc(buffer_size * 8);
    string_buffer = malloc(buffer_size * 8);
    
    // Handle allocation failure
    if (value_buffer == NULL || string_buffer == NULL) {
      if (value_buffer) free(value_buffer);
      if (string_buffer) free(string_buffer);
    }
    else {
      // Initialize first element from param_3
      *value_buffer = *initial_values;
      
      if (string_count != 0) {
        // Iterate through the input list
        for (long loop_idx = 0; loop_idx < string_count; loop_idx++) {
          char *current_str = (char *)input_strings[loop_idx];
          undefined8 current_val = initial_values[loop_idx + 1];
          
          // Calculate priority/weight and check for special marker "**"
          int current_priority = FUN_00101159(current_str);
          int is_marker = strcmp(current_str, "**");

          // Sort/Insert logic: adjust existing elements based on priority
          if ((int)element_count != -1) {
            int temp_idx = current_index;
            int offset = (int)element_count - temp_idx;
            do {
              undefined8 compare_str = string_buffer[temp_idx + offset];
              int compare_priority = FUN_00101159(compare_str);
              
              // Break if current element has higher priority or is the marker
              if (compare_priority < current_priority || (current_priority == compare_priority && is_marker == 0)) break;
              
              // Update value using helper function FUN_001011db
              value_buffer[temp_idx - 1] = FUN_001011db(value_buffer[temp_idx - 1], value_buffer[temp_idx], compare_str);
              element_count--;
              temp_idx--;
            } while (element_count != 0xffffffff);
            current_index = temp_idx;
          }

          // Insert current element into tracking arrays
          element_count++;
          string_buffer[element_count] = current_str;
          current_index++;
          value_buffer[current_index] = current_val;
        }

        // Final pass to consolidate or refine the result array
        if ((int)element_count != -1) {
          undefined8 *val_ptr = value_buffer + current_index;
          undefined8 *str_ptr = string_buffer + element_count;
          while (val_ptr != value_buffer + current_index - (int)element_count - 1) {
            val_ptr[-1] = FUN_001011db(val_ptr[-1], *val_ptr, *str_ptr);
            str_ptr--;
            val_ptr--;
          }
          current_index = current_index - (int)element_count;
        }
      }
      // Store final computed value and clean up memory
      final_result = value_buffer[current_index];
      free(value_buffer);
      free(string_buffer);
    }
  }
  return final_result;
}
