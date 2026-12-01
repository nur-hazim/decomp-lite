void remove_chars(char *target_str, char *filter_str)
{
  // Return immediately if the filter string (param_2) is empty
  if (*filter_str == '\0') {
    return;
  }
  
  // Iterate through each character in the filter string
  do {
    int write_index = 0;
    char current_char = *target_str;
    char *read_ptr = target_str;

    // Process the target string (param_1) if it is not empty
    if (current_char != '\0') {
      do {
        // If current character does not match the current filter character, keep it
        if (*filter_str != current_char) {
          target_str[write_index++] = current_char;
        }
        read_ptr++;
        current_char = *read_ptr;
      } while (current_char != '\0');
      
      // Move pointer to the end of the newly filtered string
      read_ptr = target_str + write_index;
    }
    
    // Null-terminate the string after removing occurrences of the current filter character
    *read_ptr = '\0';
    
    // Move to the next character in the filter string
    filter_str++;
  } while (*filter_str != '\0');
}
