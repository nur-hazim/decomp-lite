char * replace_spaces(char *input_str)
{
  // Check for null input pointer
  if (input_str == (char *)0x0) {
    return (char *)0x0;
  }

  // Allocate memory for the new string based on input length
  size_t input_len = strlen(input_str);
  char *result_str = malloc(input_len + 1);
  if (result_str == (char *)0x0) {
    return (char *)0x0;
  }

  size_t read_idx = 0; // Index for input string
  size_t write_idx = 0; // Index for output string

  while (read_idx < input_len) {
    // Copy non-space characters directly
    if (input_str[read_idx] != ' ') {
      result_str[write_idx++] = input_str[read_idx++];
    } else {
      // Count consecutive space characters
      size_t space_count = 0;
      while (read_idx < input_len && input_str[read_idx] == ' ') {
        space_count++;
        read_idx++;
      }

      if (space_count == 0) {
        // This case is logically unreachable due to the outer if
      } else if (space_count < 3) {
        // Replace 1 or 2 spaces with an equivalent number of underscores
        result_str[write_idx++] = '_';
        if (space_count == 2) {
          result_str[write_idx++] = '_';
        }
      } else {
        // Replace 3 or more spaces with a single hyphen
        result_str[write_idx++] = '-';
      }
    }
  }

  // Null-terminate the resulting string
  result_str[write_idx] = '\0';
  return result_str;
}
