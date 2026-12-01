\*
undefined1 [16] find_all_occurrences(long *array_descriptors, long num_arrays, long target_value)
{
  long total_matches = 0; // Counter for total matches found
  void *results_buffer = NULL; // Pointer for allocated results buffer
  undefined1 return_struct [16]; // Return structure containing buffer pointer and count

  if (num_arrays != 0) {
    long *desc_ptr = array_descriptors;
    // First pass: Count occurrences of param_3 across all arrays
    do {
      long *current_array = (long *)*desc_ptr; // Pointer to the current array
      long array_len = desc_ptr[1];        // Number of elements in the current array
      if (array_len != 0) {
        long *array_end = current_array + array_len;
        do {
          total_matches += (*current_array == target_value); // Increment if element matches target
          current_array++;
        } while (current_array != array_end);
      }
      desc_ptr += 2; // Move to the next array descriptor (pointer + length)
    } while (desc_ptr != array_descriptors + num_arrays * 2);

    // Allocate memory for results: 16 bytes (0x10) per match
    if (total_matches != 0) {
      results_buffer = malloc(total_matches << 4);
    }

    long array_idx = 0; // Current array index
    long match_idx = 0; // Current match index for output buffer
    long *current_desc = array_descriptors;
    // Second pass: Populate the allocated buffer with indices of matches
    do {
      long array_base = *current_desc;
      long element_idx = current_desc[1] - 1; // Start from the end of the current array
      while (element_idx >= 0) {
        if (*(long *)(array_base + element_idx * 8) == target_value) {
          // Store the array index and the element index in the result buffer
          long *result_entry = (long *)((match_idx * 0x10) + (long)results_buffer);
          result_entry[0] = array_idx; // Array index
          result_entry[1] = element_idx; // Element index
          match_idx++;
        }
        element_idx--;
      }
      array_idx++;
      current_desc += 2;
    } while (array_idx != num_arrays);
  }

  // Pack the result pointer and the total count into the return structure
  return_struct._0_8_ = results_buffer;
  return_struct._8_8_ = total_matches;
  return return_struct;
}
*\ 
 

undefined1 [16] find_all_occurrences(long *array_descriptors, long num_arrays, long target_value)
{
  long total_matches = 0;
  void *results_buffer = NULL;
  undefined1 return_struct [16];

  if (num_arrays != 0) {
    long *desc_ptr = array_descriptors;
    do {
      long *current_array = (long *)*desc_ptr;
      long array_len = desc_ptr[1];
      if (array_len != 0) {
        long *array_end = current_array + array_len;
        do {
          total_matches += (*current_array == target_value);
          current_array++;
        } while (current_array != array_end);
      }
      desc_ptr += 2;
    } while (desc_ptr != array_descriptors + num_arrays * 2);

    if (total_matches != 0) {
      results_buffer = malloc(total_matches << 4);
    }

    long array_idx = 0;
    long match_idx = 0;
    long *current_desc = array_descriptors;
    do {
      long array_base = *current_desc;
      long element_idx = current_desc[1] - 1;
      while (element_idx >= 0) {
        if (*(long *)(array_base + element_idx * 8) == target_value) {
          long *result_entry = (long *)((match_idx * 0x10) + (long)results_buffer);
          result_entry[0] = array_idx;
          result_entry[1] = element_idx;
          match_idx++;
        }
        element_idx--;
      }
      array_idx++;
      current_desc += 2;
    } while (array_idx != num_arrays);
  }

  return_struct._0_8_ = results_buffer;
  return_struct._8_8_ = total_matches;
  return return_struct;
}
