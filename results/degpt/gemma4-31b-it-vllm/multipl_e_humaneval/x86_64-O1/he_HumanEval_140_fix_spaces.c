void * replace_spaces(char *input_str)
{
  size_t input_len;
  void *result_str;
  ulong read_idx = 0;
  long write_idx = 0;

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

  // Iterate through the input string
  while (read_idx < input_len) {
    // Detect space characters
    if (input_str[read_idx] == ' ') {
      ulong space_count = 0;
      // Count consecutive spaces, up to a maximum of 3
      while (read_idx < input_len && input_str[read_idx] == ' ' && space_count < 3) {
        space_count++;
        read_idx++;
      }

      // Replace 1 or 2 spaces with an equivalent number of underscores
      if (space_count > 0 && space_count < 3) {
        for (ulong i = 0; i < space_count; i++) {
          ((char *)result_str)[write_idx++] = '_';
        }
      } 
      // Replace 3 or more spaces with a single hyphen
      else if (space_count >= 3) {
        ((char *)result_str)[write_idx++] = '-';
      } else {
        read_idx++;
      }
    } else {
      // Copy non-space characters as they are
      ((char *)result_str)[write_idx++] = input_str[read_idx++];
    }
  }

  // Null-terminate the resulting string
  ((char *)result_str)[write_idx] = 0;
  return result_str;
}
