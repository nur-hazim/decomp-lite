\*
undefined1 [16] find_all_occurrences(long *input_array, long array_size, long target_value)
{
  long total_matches = 0;              // Total count of matches found
  long *array_iterator = input_array;      // Iterator for the input array
  long *results_buffer = 0;            // Pointer for the allocated results buffer
  long results_index = 0;              // Index for writing to the results buffer
  long row_index = 0;              // Current outer-array index (row index)

  // Return empty result if the array size is zero
  if (array_size == 0) {
    return ZEXT816(0);
  }

  // First pass: Count occurrences of param_3 to determine allocation size
  do {
    ulong inner_list_len = array_iterator[1];   // Get length of the current inner list
    int *inner_list_ptr = (int *)*array_iterator; // Get pointer to the inner list data
    if (inner_list_len != 0) {
      if (inner_list_len >= 3) {
        long match_count_low = 0;
        long match_count_high = 0;
        int *inner_iterator = inner_list_ptr;
        // Unrolled loop to count matches in the inner list
        do {
          match_count_low += (*inner_iterator == (int)target_value);
          match_count_high += (*(inner_iterator + 1) == (int)((ulong)target_value >> 32));
          match_count_low += (*(inner_iterator + 2) == (int)target_value);
          match_count_high += (*(inner_iterator + 3) == (int)((ulong)target_value >> 32));
          inner_iterator += 4;
        } while (inner_iterator != inner_list_ptr + (inner_list_len >> 1) * 4);
        total_matches += match_count_low + match_count_high;
      }
      
      // Handle remaining elements (tail) of the inner list
      long tail_offset = (inner_list_len < 3) ? 0 : (inner_list_len & -2);
      if (*(long *)(inner_list_ptr + tail_offset * 2) == target_value) {
        total_matches++;
      }
      if ((tail_offset + 1 < inner_list_len) && (*(long *)(inner_list_ptr + tail_offset * 2 + 2) == target_value)) {
        total_matches++;
      }
    }
    array_iterator += 2; // Move to next entry in the input array
  } while (array_iterator != input_array + array_size * 2);

  // Allocate memory for the results (each result is 16 bytes)
  if (total_matches != 0) {
    results_buffer = malloc(total_matches << 4);
  }

  results_index = 0;
  row_index = 0;
  long *current_entry = input_array;
  // Second pass: Collect the indices of the matches
  do {
    long inner_list_base = *current_entry;      // Pointer to current inner list
    long col_index = current_entry[1] - 1; // Start from the end of the inner list
    while (col_index >= 0) {
      if (*(long *)(inner_list_base + col_index * 8) == target_value) {
        // Store the row index and the element index in the results buffer
        long *output_entry = (long *)(results_index * 0x10 + (long)results_buffer);
        *output_entry = row_index;          // Store outer index
        output_entry[1] = col_index;        // Store inner index
        results_index++;
      }
      col_index--;
    }
    row_index++;
    current_entry += 2;
  } while (row_index != array_size);

  // Return a structure containing the pointer to results and the total count
  undefined1 result_struct [16];
  result_struct._0_8_ = results_buffer;
  result_struct._8_8_ = total_matches;
  return result_struct;
}
*\ 
 

undefined1 [16] find_all_occurrences(long *input_array, long array_size, long target_value)
{
  long total_matches = 0;
  long *array_iterator = input_array;
  long *results_buffer = 0;
  long results_index = 0;
  long row_index = 0;

  if (array_size == 0) {
    return ZEXT816(0);
  }

  do {
    ulong inner_list_len = array_iterator[1];
    int *inner_list_ptr = (int *)*array_iterator;
    if (inner_list_len != 0) {
      if (inner_list_len >= 3) {
        long match_count_low = 0;
        long match_count_high = 0;
        int *inner_iterator = inner_list_ptr;
        do {
          match_count_low += (*inner_iterator == (int)target_value);
          match_count_high += (*(inner_iterator + 1) == (int)((ulong)target_value >> 32));
          match_count_low += (*(inner_iterator + 2) == (int)target_value);
          match_count_high += (*(inner_iterator + 3) == (int)((ulong)target_value >> 32));
          inner_iterator += 4;
        } while (inner_iterator != inner_list_ptr + (inner_list_len >> 1) * 4);
        total_matches += match_count_low + match_count_high;
      }
      
      long tail_offset = (inner_list_len < 3) ? 0 : (inner_list_len & -2);
      if (*(long *)(inner_list_ptr + tail_offset * 2) == target_value) {
        total_matches++;
      }
      if ((tail_offset + 1 < inner_list_len) && (*(long *)(inner_list_ptr + tail_offset * 2 + 2) == target_value)) {
        total_matches++;
      }
    }
    array_iterator += 2;
  } while (array_iterator != input_array + array_size * 2);

  if (total_matches != 0) {
    results_buffer = malloc(total_matches << 4);
  }

  results_index = 0;
  row_index = 0;
  long *current_entry = input_array;
  do {
    long inner_list_base = *current_entry;
    long col_index = current_entry[1] - 1;
    while (col_index >= 0) {
      if (*(long *)(inner_list_base + col_index * 8) == target_value) {
        long *output_entry = (long *)(results_index * 0x10 + (long)results_buffer);
        *output_entry = row_index;
        output_entry[1] = col_index;
        results_index++;
      }
      col_index--;
    }
    row_index++;
    current_entry += 2;
  } while (row_index != array_size);

  undefined1 result_struct [16];
  result_struct._0_8_ = results_buffer;
  result_struct._8_8_ = total_matches;
  return result_struct;
}
