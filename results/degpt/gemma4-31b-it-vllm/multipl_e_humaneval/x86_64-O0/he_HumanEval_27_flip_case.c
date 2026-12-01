void * swap_case(char *input_str)
{
  // Check if the input string pointer is NULL
  if (input_str == (char *)0x0) {
    return (void *)0x0;
  }

  // Calculate length of input string and allocate memory for the copy (including null terminator)
  size_t len = strlen(input_str);
  void *result_str = malloc(len + 1);

  // Ensure memory allocation was successful
  if (result_str != (void *)0x0) {
    // Iterate through each character of the input string
    for (ulong i = 0; i < len; i++) {
      char current_char = input_str[i];
      
      if (current_char >= 'a' && current_char <= 'z') {
        // Convert lowercase characters to uppercase
        ((char *)result_str)[i] = current_char - 0x20;
      } else if (current_char >= 'A' && current_char <= 'Z') {
        // Convert uppercase characters to lowercase
        ((char *)result_str)[i] = current_char + ' ';
      } else {
        // Keep non-alphabetic characters as they are
        ((char *)result_str)[i] = current_char;
      }
    }
    // Null-terminate the resulting string
    ((char *)result_str)[len] = 0;
  }

  return result_str;
}
