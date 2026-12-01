\*
undefined1 [16] filter_and_sort_numbers(long *input_array, long array_size)
{
  long *filtered_buffer;
  void *name_list = NULL;
  ulong valid_count = 0;
  long *current_ptr;
  long temp_val;
  ulong index = 0;
  ulong inner_index;
  long min_val;
  long *search_ptr;
  long *unused_ptr;
  undefined1 result_struct [16];
  // Lookup table for number-to-string conversion
  char *names[] = {"", "One", "Two", "Three", (char *)&DAT_0010200e, (char *)&DAT_00102013, (char *)&DAT_00102018, "Seven", "Eight", (char *)&DAT_00102028};

  if (array_size != 0) {
    current_ptr = input_array + array_size;
    filtered_buffer = input_array;
    // Count elements in param_1 that are within the valid range of the names array (1-9)
    do {
      valid_count += (*filtered_buffer - 1U < 9);
      filtered_buffer++;
    } while (filtered_buffer != current_ptr);

    if (valid_count != 0) {
      // Allocate memory to store only the valid elements
      filtered_buffer = malloc(valid_count * 8);
      temp_val = 0;
      current_ptr = input_array;
      // Filter and copy valid elements into the new buffer
      do {
        if (*current_ptr - 1U < 9) {
          filtered_buffer[temp_val++] = *current_ptr;
        }
        current_ptr++;
      } while (current_ptr != input_array + array_size);

      index = 0;
      current_ptr = filtered_buffer;
      if (valid_count != 1) {
        // Selection sort implementation to order the filtered elements
        do {
          inner_index = index + 1;
          temp_val = *current_ptr;
          if (valid_count > inner_index) {
            search_ptr = current_ptr + 1;
            min_val = temp_val;
            do {
              while (inner_index < valid_count && min_val <= *search_ptr) {
                search_ptr++;
                inner_index++;
              }
              if (inner_index == valid_count) break;
              min_val = *search_ptr;
              search_ptr++;
              inner_index++;
            } while (inner_index != valid_count);
            filtered_buffer[index] = temp_val;
            *current_ptr = min_val;
          } else {
            *current_ptr = temp_val;
          }
          index = inner_index;
          current_ptr++;
        } while (inner_index != valid_count - 1);

        // Reverse the sorted array
        current_ptr = filtered_buffer + inner_index;
        search_ptr = filtered_buffer;
        do {
          temp_val = *search_ptr;
          *search_ptr = *current_ptr;
          *current_ptr = temp_val;
          current_ptr--;
          search_ptr++;
        } while (search_ptr != filtered_buffer + (valid_count >> 1));
      }

      // Map the sorted numeric values to their corresponding string names
      name_list = malloc(valid_count * 8);
      index = 0;
      do {
        ((char **)name_list)[index] = names[filtered_buffer[index]];
        index++;
      } while (index != valid_count);
      free(filtered_buffer); // Free temporary numeric buffer
    }
  }

  // Return a structure containing the pointer to the name list and the count
  result_struct._0_8_ = name_list;
  result_struct._8_8_ = valid_count;
  return result_struct;
}
*\ 
 

undefined1 [16] filter_and_sort_numbers(long *input_array, long array_size)
{
  long *filtered_buffer;
  void *name_list = NULL;
  ulong valid_count = 0;
  long *current_ptr;
  long temp_val;
  ulong index = 0;
  ulong inner_index;
  long min_val;
  long *search_ptr;
  long *unused_ptr;
  undefined1 result_struct [16];
  char *names[] = {"", "One", "Two", "Three", (char *)&DAT_0010200e, (char *)&DAT_00102013, (char *)&DAT_00102018, "Seven", "Eight", (char *)&DAT_00102028};

  if (array_size != 0) {
    current_ptr = input_array + array_size;
    filtered_buffer = input_array;
    do {
      valid_count += (*filtered_buffer - 1U < 9);
      filtered_buffer++;
    } while (filtered_buffer != current_ptr);

    if (valid_count != 0) {
      filtered_buffer = malloc(valid_count * 8);
      temp_val = 0;
      current_ptr = input_array;
      do {
        if (*current_ptr - 1U < 9) {
          filtered_buffer[temp_val++] = *current_ptr;
        }
        current_ptr++;
      } while (current_ptr != input_array + array_size);

      index = 0;
      current_ptr = filtered_buffer;
      if (valid_count != 1) {
        do {
          inner_index = index + 1;
          temp_val = *current_ptr;
          if (valid_count > inner_index) {
            search_ptr = current_ptr + 1;
            min_val = temp_val;
            do {
              while (inner_index < valid_count && min_val <= *search_ptr) {
                search_ptr++;
                inner_index++;
              }
              if (inner_index == valid_count) break;
              min_val = *search_ptr;
              search_ptr++;
              inner_index++;
            } while (inner_index != valid_count);
            filtered_buffer[index] = temp_val;
            *current_ptr = min_val;
          } else {
            *current_ptr = temp_val;
          }
          index = inner_index;
          current_ptr++;
        } while (inner_index != valid_count - 1);

        current_ptr = filtered_buffer + inner_index;
        search_ptr = filtered_buffer;
        do {
          temp_val = *search_ptr;
          *search_ptr = *current_ptr;
          *current_ptr = temp_val;
          current_ptr--;
          search_ptr++;
        } while (search_ptr != filtered_buffer + (valid_count >> 1));
      }

      name_list = malloc(valid_count * 8);
      index = 0;
      do {
        ((char **)name_list)[index] = names[filtered_buffer[index]];
        index++;
      } while (index != valid_count);
      free(filtered_buffer);
    }
  }

  result_struct._0_8_ = name_list;
  result_struct._8_8_ = valid_count;
  return result_struct;
}
