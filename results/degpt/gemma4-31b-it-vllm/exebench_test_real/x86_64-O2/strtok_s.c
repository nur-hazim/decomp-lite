char * str_split_at_char(char *current_str, char target_char)
{
  // If input string is NULL, attempt to resume from the last saved position
  if (current_str == (char *)0x0) {
    current_str = saved_position;
    // Return NULL if no saved position exists
    if (current_str == (char *)0x0) {
      return (char *)0x0;
    }
  }

  // Iterate through the string until the null terminator is reached
  while (*current_str != '\0') {
    // If the current character matches the target character
    if (*current_str == target_char) {
      // Save the position of the next character for future calls
      saved_position = current_str + 1;
      // Truncate the string at the current position
      *current_str = '\0';
      // Return pointer to the truncated position
      return current_str;
    }
    // Update saved position and advance pointer
    saved_position = current_str + 1;
    current_str = saved_position;
  }

  // Reset saved position to NULL if the end of the string is reached
  saved_position = (char *)0x0;
  return current_str;
}
