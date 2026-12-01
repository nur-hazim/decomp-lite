\*
undefined1 [16] find_longest_string(undefined4 *result_struct, undefined8 *string_array, long array_size, undefined8 unused_param, undefined8 return_val_extra)
{
  undefined1 return_struct [16];
  char *longest_s = NULL;
  size_t max_len = 0;

  // Check if the input list is empty
  if (array_size == 0) {
    *result_struct = 0; // Set status/result to 0
  }
  else {
    // Iterate through the array of strings to find the longest one
    for (long i = 0; i < array_size; i++) {
      char *current_s = (char *)*(string_array + i);
      size_t current_len = strlen(current_s);
      
      // Update longest string tracker
      if (current_len > max_len) {
        max_len = current_len;
        longest_s = current_s;
      }
    }

    // Allocate memory for a copy of the longest string (including null terminator)
    void *allocated_buffer = malloc(max_len + 1);
    undefined8 copied_string_ptr = 0;
    if (allocated_buffer != (void *)0x0) {
      // Copy the longest string into the newly allocated buffer
      copied_string_ptr = __memcpy_chk(allocated_buffer, longest_s, max_len + 1, max_len + 1);
    }
    
    // Store results into the output structure (param_1)
    *result_struct = 4;                                // Set status/type to 4
    *(undefined8 *)(result_struct + 6) = copied_string_ptr;        // Store pointer to the copied string
    *(ulong *)(result_struct + 8) = max_len;           // Store the length of the string
  }

  // Prepare return structure
  return_struct._0_8_ = result_struct;
  return_struct._8_8_ = return_val_extra;
  return return_struct;
}
*\ 
 

undefined1 [16] find_longest_string(undefined4 *result_struct, undefined8 *string_array, long array_size, undefined8 unused_param, undefined8 return_val_extra)
{
  undefined1 return_struct [16];
  char *longest_s = NULL;
  size_t max_len = 0;

  if (array_size == 0) {
    *result_struct = 0;
  }
  else {
    for (long i = 0; i < array_size; i++) {
      char *current_s = (char *)*(string_array + i);
      size_t current_len = strlen(current_s);
      if (current_len > max_len) {
        max_len = current_len;
        longest_s = current_s;
      }
    }

    void *allocated_buffer = malloc(max_len + 1);
    undefined8 copied_string_ptr = 0;
    if (allocated_buffer != (void *)0x0) {
      copied_string_ptr = __memcpy_chk(allocated_buffer, longest_s, max_len + 1, max_len + 1);
    }
    *result_struct = 4;
    *(undefined8 *)(result_struct + 6) = copied_string_ptr;
    *(ulong *)(result_struct + 8) = max_len;
  }

  return_struct._0_8_ = result_struct;
  return_struct._8_8_ = return_val_extra;
  return return_struct;
}
