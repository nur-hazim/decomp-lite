void find_isolated_char(char *input_str)
{
  size_t str_len;
  char *result_char;

  // Check if the input string pointer is not null
  if (input_str != (char *)0x0) {
    str_len = strlen(input_str);
    // Ensure the string has at least 3 characters to allow for boundary checks
    if (str_len > 2) {
      // Iterate backwards through the string starting from the third-to-last character
      for (long i = (long)str_len - 2; i >= 0; i--) {
        // Check if current character meets a condition and neighbors do not
        if (is_target_char() != '\0' && 
            is_target_char((int)input_str[i - 1]) == '\0' && 
            is_target_char((int)input_str[i + 1]) == '\0') {
          
          // Allocate memory for a single character string (1 char + null terminator)
          result_char = malloc(2);
          if (result_char == (char *)0x0) return;
          
          // Store the matching character and terminate the string
          result_char[0] = input_str[i];
          result_char[1] = '\0';
          return;
        }
      }
    }
  }
  
  // Fallback: allocate memory for an empty string if no match is found or input is invalid
  result_char = malloc(1);
  if (result_char != (char *)0x0) {
    *result_char = 0;
  }
}
