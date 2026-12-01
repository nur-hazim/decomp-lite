undefined1 * concatenate_strings(undefined8 *string_array, long array_size)
{
  undefined1 *result_buffer;
  undefined1 *current_pos;
  long total_length = 0;
  undefined8 *array_end = string_array + array_size; // Calculate end pointer of the array

  if (array_size == 0) {
    // Handle case where input array is empty: allocate space for null terminator only
    result_buffer = malloc(1);
    if (result_buffer == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    current_pos = result_buffer;
  }
  else {
    undefined8 *it_ptr = string_array;
    // First pass: Calculate total length of all strings in the array
    do {
      if ((char *)*it_ptr != (char *)0x0) {
        total_length += strlen((char *)*it_ptr);
      }
      it_ptr++;
    } while (it_ptr != array_end);

    // Allocate buffer for concatenated strings plus null terminator
    result_buffer = malloc(total_length + 1);
    if (result_buffer == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    current_pos = result_buffer;
    
    // Second pass: Copy each string into the allocated buffer
    do {
      char *current_str = (char *)*string_array;
      if (current_str != (char *)0x0) {
        size_t str_len = strlen(current_str);
        __memcpy_chk(current_pos, current_str, str_len, total_length + 1);
        current_pos += str_len; // Advance destination pointer
      }
      string_array++;
    } while (string_array != array_end);
  }

  *current_pos = 0; // Null-terminate the final concatenated string
  return result_buffer;
}
