undefined1 * concatenate_strings(long string_array, ulong array_size)
{
  undefined1 *result_buffer;
  size_t current_str_len;
  long total_length = 0;
  ulong index;

  // Calculate the total length required for the concatenated string
  for (index = 0; index < array_size; index++) {
    char *str = *(char **)(string_array + index * 8); // Access string pointer from array
    if (str != 0) {
      total_length += strlen(str);
    }
  }

  // Allocate memory for the combined string plus null terminator
  result_buffer = malloc(total_length + 1);
  if (result_buffer != (undefined1 *)0) {
    undefined1 *ptr = result_buffer;
    // Copy each non-null string into the allocated buffer
    for (index = 0; index < array_size; index++) {
      char *str = *(char **)(string_array + index * 8);
      if (str != 0) {
        current_str_len = strlen(str);
        memcpy(ptr, str, current_str_len);
        ptr += current_str_len; // Advance pointer by the length of the copied string
      }
    }
    *ptr = 0; // Null-terminate the final string
  }
  return result_buffer;
}
