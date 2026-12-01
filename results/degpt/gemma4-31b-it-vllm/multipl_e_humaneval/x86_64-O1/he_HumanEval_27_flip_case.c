void * swap_case(char *input_str)
{
  // Check if input pointer is NULL
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  // Calculate length and allocate memory for the new string (including null terminator)
  size_t len = strlen(input_str);
  void *result_str = malloc(len + 1);

  if (result_str != (void *)0x0) {
    // Iterate through each character of the input string
    for (size_t i = 0; i < len; i++) {
      char current_char = input_str[i];
      
      // Convert uppercase characters to lowercase
      if ((unsigned char)(current_char + 0x9f) < 0x1a) {
        current_char -= 0x20;
      } 
      // Convert lowercase characters to uppercase
      else if ((unsigned char)(current_char + 0xbf) < 0x1a) {
        current_char += ' ';
      }
      
      // Store the transformed character in the allocated buffer
      ((char *)result_str)[i] = current_char;
    }
    // Null-terminate the resulting string
    ((char *)result_str)[len] = 0;
  }

  return result_str;
}
