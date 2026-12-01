void filter_string(char *input_str, char *filter_chars)
{
  int write_idx = 0; // Index for the write position in param_1
  char current_char = *input_str; // Current character being evaluated from param_1

  if (current_char != '\0') {
    do {
      char *filter_ptr = filter_chars; // Pointer to traverse the filter string (param_2)
      bool is_filtered = false;

      // Check if the current character from param_1 exists in param_2
      while (*filter_ptr != '\0') {
        if (*filter_ptr == current_char) {
          is_filtered = true;
          break;
        }
        filter_ptr++;
      }

      // If the character is not found in param_2, keep it in param_1
      if (!is_filtered) {
        input_str[write_idx] = current_char;
        write_idx++;
      }
      
      // Move to the next character in the original string
      current_char = input_str[write_idx]; 
    } while (current_char != '\0');
  }
  
  // Null-terminate the modified string
  input_str[write_idx] = '\0';
}
