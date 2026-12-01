void * replace_spaces(char *input_str)
{
  void *result_str;
  size_t input_len;
  ulong read_idx;
  long write_idx;
  ulong space_count;

  // Check if input string is NULL
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  // Allocate memory for the new string based on input length
  input_len = strlen(input_str);
  result_str = malloc(input_len + 1);
  if (result_str == (void *)0x0) {
    return (void *)0x0;
  }

  read_idx = 0; // Read index for input string
  write_idx = 0; // Write index for output string
  while (read_idx < input_len) {
    // Detect space characters
    if (input_str[read_idx] == ' ') {
      space_count = 0;
      // Count consecutive spaces
      while (read_idx < input_len && input_str[read_idx] == ' ') {
        space_count++;
        read_idx++;
      }
      
      // If 1 or 2 spaces, replace each with an underscore
      if (space_count < 3) {
        for (ulong i = 0; i < space_count; i++) {
          ((char *)result_str)[write_idx++] = '_';
        }
      } else {
        // If 3 or more spaces, replace the entire sequence with a single hyphen
        ((char *)result_str)[write_idx++] = '-';
      }
    } else {
      // Copy non-space characters as is
      ((char *)result_str)[write_idx++] = input_str[read_idx++];
    }
  }
  // Null-terminate the resulting string
  ((char *)result_str)[write_idx] = 0;

  return result_str;
}
