void filter_string(char *input_str, char *blacklist)
{
  char *write_ptr = input_str; // Pointer to track the write position for the filtered string
  char current_char;

  // Iterate through each character of the input string (param_1)
  while ((current_char = *input_str) != '\0') {
    char *blacklist_ptr = blacklist;
    
    // Check if the current character exists in the blacklist string (param_2)
    while (*blacklist_ptr != '\0') {
      if (*blacklist_ptr == current_char) {
        input_str++; // Character found in blacklist, skip it
        if (*input_str == '\0') {
          *write_ptr = '\0'; // Null-terminate and exit if end of string reached
          return;
        }
        blacklist_ptr = blacklist; // Reset blacklist pointer for the next character
        current_char = *input_str;
        continue;
      }
      blacklist_ptr++;
    }
    
    // Final check for the null terminator of the blacklist string
    if (*blacklist_ptr == current_char) {
      input_str++;
      if (*input_str == '\0') {
        *write_ptr = '\0';
        return;
      }
      blacklist_ptr = blacklist;
      current_char = *input_str;
      continue;
    }

    // Character not found in blacklist; keep it and move the write pointer
    input_str++;
    *write_ptr++ = current_char;
  }
  
  // Null-terminate the resulting filtered string
  *write_ptr = '\0';
}
