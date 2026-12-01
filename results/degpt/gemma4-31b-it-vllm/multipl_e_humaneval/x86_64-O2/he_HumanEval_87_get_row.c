\*
undefined1 [16] find_all_occurrences(long *buffer_list, long num_buffers, long target_value)
{
  long match_count = 0; // Counter for total matches found
  void *results_buffer = NULL; // Pointer for allocated results buffer
  undefined1 return_struct [16]; // Return structure (pointer and count)
  long *current_buffer_ptr;

  // Return empty if the input list size is zero
  if (num_buffers == 0) {
    return ZEXT816(0);
  }

  // First pass: Count occurrences of param_3 across all buffers
  current_buffer_ptr = buffer_list;
  do {
    long *element_ptr = (long *)*current_buffer_ptr; // Buffer pointer
    if (current_buffer_ptr[1] != 0) { // Buffer length
      long *end_element_ptr = element_ptr + current_buffer_ptr[1];
      do {
        match_count += (*element_ptr == target_value); // Increment if value matches target
        element_ptr++;
      } while (element_ptr != end_element_ptr);
    }
    current_buffer_ptr += 2; // Move to next buffer pair (pointer, length)
  } while (current_buffer_ptr != buffer_list + num_buffers * 2);

  // Allocate memory for results (16 bytes per match)
  if (match_count != 0) {
    results_buffer = malloc(match_count << 4);
  }

  long buffer_index = 0; // Current buffer index
  long match_index = 0; // Current match index for output buffer
  
  // Second pass: Populate the allocated buffer with indices of matches
  do {
    long buffer_start = *buffer_list; // Buffer pointer
    long element_index = buffer_list[1] - 1; // Buffer length (starting from end)
    if (element_index >= 0) {
      do {
        if (*(long *)(buffer_start + element_index * 8) == target_value) {
          // Store the buffer index and the element index
          long *current_match_entry = (long *)((match_index * 0x10) + (long)results_buffer);
          current_match_entry[0] = buffer_index; // Buffer ID
          current_match_entry[1] = element_index;  // Element ID
          match_index++;
        }
        element_index--;
      } while (element_index >= 0);
    }
    buffer_index++;
    buffer_list += 2;
  } while (buffer_index != num_buffers);

  // Pack the result pointer and the total count into the return array
  return_struct._0_8_ = results_buffer;
  return_struct._8_8_ = match_count;
  return return_struct;
}
*\ 
 

undefined1 [16] find_all_occurrences(long *buffer_list, long num_buffers, long target_value)
{
  long match_count = 0;
  void *results_buffer = NULL;
  undefined1 return_struct [16];
  long *current_buffer_ptr;

  if (num_buffers == 0) {
    return ZEXT816(0);
  }

  current_buffer_ptr = buffer_list;
  do {
    long *element_ptr = (long *)*current_buffer_ptr;
    if (current_buffer_ptr[1] != 0) {
      long *end_element_ptr = element_ptr + current_buffer_ptr[1];
      do {
        match_count += (*element_ptr == target_value);
        element_ptr++;
      } while (element_ptr != end_element_ptr);
    }
    current_buffer_ptr += 2;
  } while (current_buffer_ptr != buffer_list + num_buffers * 2);

  if (match_count != 0) {
    results_buffer = malloc(match_count << 4);
  }

  long buffer_index = 0;
  long match_index = 0;
  do {
    long buffer_start = *buffer_list;
    long element_index = buffer_list[1] - 1;
    if (element_index >= 0) {
      do {
        if (*(long *)(buffer_start + element_index * 8) == target_value) {
          long *current_match_entry = (long *)((match_index * 0x10) + (long)results_buffer);
          current_match_entry[0] = buffer_index;
          current_match_entry[1] = element_index;
          match_index++;
        }
        element_index--;
      } while (element_index >= 0);
    }
    buffer_index++;
    buffer_list += 2;
  } while (buffer_index != num_buffers);

  return_struct._0_8_ = results_buffer;
  return_struct._8_8_ = match_count;
  return return_struct;
}
