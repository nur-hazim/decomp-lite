int filter_string(char *input_str, char *chars_to_remove)
{
  char *base_ptr = input_str; // Store the beginning of the string to calculate final length
  char *current_ptr = input_str; // Pointer to iterate through the input string

  do {
    char current_char = *current_ptr; // Get current character from input string
    if (current_char == '\0') { // Check for end of string
      *input_str = '\0'; // Null-terminate the filtered string
      return (int)input_str - (int)base_ptr; // Return the length of the resulting string
    }
    
    char *remove_ptr = chars_to_remove; // Pointer to iterate through the characters to be removed
    while (*remove_ptr != '\0') {
      if (*remove_ptr == current_char) { // If current character is found in the removal list
        current_ptr++; // Skip this character
        goto next_char; // Move to the next character in the input string
      }
      remove_ptr++;
    }
    
    // If character was not found in param_2, keep it in the string
    *input_str = current_char;
    input_str++;
    current_ptr++;
next_char:;
  } while (true);
}
