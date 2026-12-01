char * str_split_at_char(char *input_str, char delimiter)
{
  // Use provided string or fallback to the global pointer DAT_00104010
  char *current_ptr = input_str ? input_str : global_cursor;

  // Return NULL if no valid string pointer is available
  if (current_ptr == (char *)0x0) {
    return (char *)0x0;
  }

  // Iterate through the string until the null terminator is reached
  while (*current_ptr != '\0') {
    // Check if the current character matches the target character param_2
    if (*current_ptr == delimiter) {
      char *previous_cursor = global_cursor; // Save current global pointer
      *current_ptr = '\0';             // Terminate string at the match position
      global_cursor = current_ptr + 1;  // Set global pointer to the character following the match
      return previous_cursor;               // Return the previous global pointer
    }
    current_ptr++;
  }

  // Reset global pointer and return NULL if the character was not found
  global_cursor = (char *)0x0;
  return (char *)0x0;
}
