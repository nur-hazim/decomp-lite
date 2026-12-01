void * rotate_string(char *input_str)
{
  size_t len;
  void *result_str;
  size_t i = 0;

  // Check if input pointer is NULL
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  // Calculate length and allocate memory for the new string (including null terminator)
  len = strlen(input_str);
  result_str = malloc(len + 1);
  if (result_str == (void *)0x0) {
    return (void *)0x0;
  }

  // Iterate through each character of the input string
  while (i < len) {
    char current_char = input_str[i];
    
    // Check if character is a lowercase letter (via offset check)
    if ((unsigned char)(current_char + 0x9f) <= 0x19) {
      // Apply Caesar-style shift/rotation for lowercase letters
      current_char = (char)(((int)current_char - 0x5d) % 0x1a) + 'a';
    } 
    // Check if character is an uppercase letter (via offset check)
    else if ((unsigned char)(current_char + 0xbf) <= 0x19) {
      // Apply Caesar-style shift/rotation for uppercase letters
      int shifted_val = (int)current_char - 0x3d;
      current_char = (char)(shifted_val % 0x1a) + 'A';
    }
    
    // Store the processed character in the allocated buffer
    ((char *)result_str)[i] = current_char;
    i++;
  }

  // Null-terminate the resulting string
  ((char *)result_str)[len] = 0;
  return result_str;
}
