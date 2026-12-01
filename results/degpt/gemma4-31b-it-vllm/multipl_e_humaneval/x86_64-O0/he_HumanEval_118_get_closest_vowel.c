char * find_special_char(char *input_str)
{
  char *result_str;
  size_t str_len;
  int index;

  // Ensure input string is not null and has a minimum length of 3 characters
  if (input_str != (char *)0x0 && strlen(input_str) >= 3) {
    str_len = strlen(input_str);
    
    // Iterate backwards from the second-to-last character down to the second character
    for (index = (int)str_len - 2; index > 0; index--) {
      // Check if current char meets condition and neighbors do not meet specific exclusion criteria
      if (check_char_type((int)input_str[index]) != '\0' &&
          check_char_type((int)input_str[index - 1]) != '\x01' &&
          check_char_type((int)input_str[index + 1]) != '\x01') {
        
        // Allocate memory for a single character string (1 char + null terminator)
        result_str = malloc(2);
        if (result_str == (char *)0x0) return (char *)0x0;
        
        // Store the matching character and terminate the string
        result_str[0] = input_str[index];
        result_str[1] = '\0';
        return result_str;
      }
    }
  }

  // Fallback: allocate and return an empty string if no match is found or input is too short
  result_str = malloc(1);
  if (result_str != (char *)0x0) {
    *result_str = '\0';
  }
  return result_str;
}
