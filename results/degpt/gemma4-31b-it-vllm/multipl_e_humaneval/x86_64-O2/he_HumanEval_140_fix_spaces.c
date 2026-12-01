char * replace_spaces(char *input_str)
{
  // Check for null input pointer
  if (input_str == (char *)0x0) {
    return (char *)0x0;
  }

  // Calculate length and allocate memory for the result string
  size_t input_len = strlen(input_str);
  char *result_str = malloc(input_len + 1);
  if (result_str == (char *)0x0) {
    return (char *)0x0;
  }

  size_t src_idx = 0; // Index for source string
  size_t dest_idx = 0; // Index for destination string

  while (src_idx < input_len) {
    // Copy non-space characters directly
    if (input_str[src_idx] != ' ') {
      result_str[dest_idx++] = input_str[src_idx++];
    } else {
      // Count consecutive space characters
      size_t space_count = 0;
      while (src_idx < input_len && input_str[src_idx] == ' ') {
        space_count++;
        src_idx++;
      }

      if (space_count == 0) {
        // This case is logically unreachable due to the outer if
      } else if (space_count < 3) {
        // Replace 1 or 2 spaces with corresponding number of underscores
        result_str[dest_idx++] = '_';
        if (space_count == 2) {
          result_str[dest_idx++] = '_';
        }
      } else {
        // Replace 3 or more spaces with a single hyphen
        result_str[dest_idx++] = '-';
      }
    }
  }

  // Null-terminate the resulting string
  result_str[dest_idx] = '\0';
  return result_str;
}
