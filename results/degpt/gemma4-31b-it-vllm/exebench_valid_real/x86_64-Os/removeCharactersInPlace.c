void filter_string_chars(char *source_str, char *filter_str)
{
  char *write_ptr = source_str; // Pointer to track the write position in the source string
  char current_char;

  do {
    current_char = *source_str; // Get current character from source string
    if (current_char == '\0') { // Check for end of source string
      *write_ptr = '\0';    // Null-terminate the result
      return;
    }

    char *filter_ptr = filter_str; // Reset pointer to the start of the filter string
    while (*filter_ptr != '\0' && *filter_ptr != current_char) {
      filter_ptr++; // Search for current character in the filter string
    }

    // Redundant logic block from decompilation
    if (*filter_ptr == '\0' || (filter_ptr[0] == current_char && filter_ptr[1] != '\0') || (*filter_ptr != current_char)) {
      if (*filter_ptr != current_char || filter_ptr[1] != '\0') {
        // Logic placeholder
      }
    }
    
    // Filter logic: check if current character exists in param_2
    filter_ptr = filter_str;
    while (*filter_ptr != '\0') {
      if (*filter_ptr == current_char) break; // Character found in filter; skip adding it
      if (filter_ptr[1] == '\0') {     // Reached end of filter string
        if (*filter_ptr != current_char) {    // Last character is also not a match
          *write_ptr++ = current_char;       // Keep character in source string
        }
        filter_ptr++; 
        break;
      }
      filter_ptr++;
    }
    
    source_str++; // Move to next character in source string
  } while (true);
}
