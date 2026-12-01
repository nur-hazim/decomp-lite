undefined1 * concatenate_strings(undefined8 *string_array, long array_size)
{
  undefined1 *result_buffer;
  undefined8 *array_end = string_array + array_size; // Calculate end pointer of the input array
  long total_length = 0;
  undefined1 *current_pos;

  if (array_size == 0) {
    // Handle empty input array: allocate space for a null terminator only
    result_buffer = malloc(1);
    if (result_buffer == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    current_pos = result_buffer;
  }
  else {
    undefined8 *iterator = string_array;
    // First pass: Calculate total length of all strings in the array
    do {
      if ((char *)*iterator != (char *)0x0) {
        total_length += strlen((char *)*iterator);
      }
      iterator++;
    } while (iterator != array_end);

    // Allocate buffer for concatenated strings plus null terminator
    result_buffer = malloc(total_length + 1);
    if (result_buffer == (undefined1 *)0x0) {
      return (undefined1 *)0x0;
    }
    current_pos = result_buffer;
    
    // Second pass: Copy each string into the allocated buffer
    do {
      char *current_string = (char *)*string_array;
      if (current_string != (char *)0x0) {
        size_t string_len = strlen(current_string);
        __memcpy_chk(current_pos, current_string, string_len, total_length + 1);
        current_pos += string_len; // Advance destination pointer
      }
      string_array++;
    } while (string_array != array_end);
  }
  
  *current_pos = 0; // Null-terminate the resulting string
  return result_buffer;
}
