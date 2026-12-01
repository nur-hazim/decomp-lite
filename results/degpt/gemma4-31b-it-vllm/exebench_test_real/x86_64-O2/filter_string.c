int filter_string(char *input_str, char *exclude_chars)
{
  char *base_ptr = input_str; // Store the beginning of the string to calculate final length
  char *write_ptr = input_str;  // Pointer to track the write position for the filtered string

  // Iterate through each character of the input string
  while (*input_str != '\0') {
    char current_char = *input_str;
    char *exclude_ptr = exclude_chars;
    
    // Check if the current character exists in the exclusion list (param_2)
    while (*exclude_ptr != '\0') {
      if (*exclude_ptr == current_char) {
        input_str++;       // Character found in exclusion list, skip it
        goto next_char;
      }
      exclude_ptr++;
    }
    
    // Character not found in exclusion list, keep it in the string
    *write_ptr++ = current_char;
    input_str++;
    
  next_char:;
  }
  
  *write_ptr = '\0'; // Null-terminate the resulting filtered string
  return (int)(write_ptr - base_ptr); // Return the length of the modified string
}
