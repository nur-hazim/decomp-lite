undefined1 * concatenate_strings(undefined8 *string_array, long array_size)
{
  long total_length = 0;
  long index;
  undefined1 *result_buffer;

  // Calculate the total length required for the concatenated string
  for (index = 0; index < array_size; index++) {
    if (string_array[index] != (undefined8)0) {
      total_length += strlen((char *)string_array[index]);
    }
  }

  // Allocate memory for the combined string plus the null terminator
  result_buffer = malloc(total_length + 1);
  if (result_buffer != (undefined1 *)0) {
    undefined1 *write_ptr = result_buffer;
    
    // Copy each non-null string from the array into the destination buffer
    for (index = 0; index < array_size; index++) {
      char *current_string = (char *)string_array[index];
      if (current_string != (char *)0) {
        size_t string_len = strlen(current_string);
        memcpy(write_ptr, current_string, string_len);
        write_ptr += string_len; // Advance pointer by the length of the copied string
      }
    }
    *write_ptr = 0; // Null-terminate the final concatenated string
  }
  return result_buffer;
}
