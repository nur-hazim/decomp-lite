void * swap_case(char *input_str)
{
  // Check if input pointer is NULL
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  // Calculate length and allocate memory for the new string (including null terminator)
  size_t len = strlen(input_str);
  void *result_str = malloc(len + 1);
  if (result_str == (void *)0x0) {
    return (void *)0x0; // Return NULL if allocation fails
  }

  size_t i = 0;
  // Iterate through each character of the input string
  while (i < len) {
    char current_char = input_str[i];
    
    // Check if character is uppercase (A-Z) and convert to lowercase
    if ((unsigned char)(current_char + 0x9f) < 0x1a) {
      ((char *)result_str)[i] = current_char - 0x20; // This logic appears to be a custom case transformation
    } 
    // Check if character is lowercase (a-z) and convert to uppercase
    else if ((unsigned char)(current_char + 0xbf) < 0x1a) {
      ((char *)result_str)[i] = current_char + ' '; // This logic appears to be a custom case transformation
    } 
    // Keep character as is if it's not an alphabetic character
    else {
      ((char *)result_str)[i] = current_char;
    }
    i++;
  }

  // Null-terminate the resulting string
  ((char *)result_str)[len] = 0;
  return result_str;
}
