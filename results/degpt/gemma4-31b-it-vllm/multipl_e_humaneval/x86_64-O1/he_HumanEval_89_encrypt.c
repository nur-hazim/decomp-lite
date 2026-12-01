void * transform_string(char *input_str)
{
  // Check if the input pointer is NULL
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  // Calculate length of input string and allocate memory for the result (including null terminator)
  size_t input_len = strlen(input_str);
  void *result_buf = malloc(input_len + 1);

  // Ensure memory allocation was successful
  if (result_buf != (void *)0x0) {
    // Iterate through each character of the input string
    for (size_t i = 0; i < input_len; i++) {
      char current_char = input_str[i];
      
      // Check if character falls within a specific range (likely lowercase transformation)
      if ((unsigned char)(current_char + 0x9f) < 0x1a) {
        current_char = (char)(current_char - 0x5d) % 0x1a + 'a';
      }
      // Check if character falls within another specific range (likely uppercase transformation)
      else if ((unsigned char)(current_char + 0xbf) < 0x1a) {
        current_char = (char)(current_char - 0x3d) % 0x1a + 'A';
      }
      
      // Store the transformed character in the allocated buffer
      ((char *)result_buf)[i] = current_char;
    }
    // Null-terminate the resulting string
    ((char *)result_buf)[input_len] = 0;
  }

  return result_buf;
}
