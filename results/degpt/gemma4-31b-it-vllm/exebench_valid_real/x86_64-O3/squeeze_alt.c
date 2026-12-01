void filter_string_chars(char *input_str, char *filter_chars)
{
  int write_index = 0; // Index for the write position in param_1
  char current_char = *input_str; // Current character being processed from param_1

  // Process param_1 if it is not an empty string
  if (current_char != '\0') {
    do {
      char *filter_ptr = filter_chars; // Pointer to iterate through the filter string (param_2)
      bool is_filtered = false;

      // Check if the current character cVar4 exists in param_2
      while (*filter_ptr != '\0') {
        if (*filter_ptr == current_char) {
          is_filtered = true; // Character found in filter string
          break;
        }
        filter_ptr++;
      }

      // If character is not in param_2, keep it in param_1
      if (!is_filtered) {
        input_str[write_index] = current_char;
        write_index++;
      }
      
      // Move to the next character in the original param_1 string
      current_char = input_str[write_index]; 
    } while (current_char != '\0');
  }
  
  // Null-terminate the modified string at the final write position
  input_str[write_index] = '\0';
}
