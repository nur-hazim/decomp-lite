char * str_split_at_char(char *current_str, char target_char)
{
  // If input string is NULL, attempt to resume from the last saved position
  if (current_str == (char *)0x0) {
    current_str = saved_position;
    // If no saved position exists, return NULL
    if (current_str == (char *)0x0) {
      return (char *)0x0;
    }
  }

  // Iterate through the string until the null terminator is reached
  while (*current_str != '\0') {
    // If the current character matches the target character
    if (*current_str == target_char) {
      // Save the position immediately following the match for the next call
      saved_position = current_str + 1;
      // Terminate the string at the match position
      *current_str = '\0';
      // Return a pointer to the match (now the end of the truncated string)
      return current_str;
    }
    // Update the saved position to the next character
    saved_position = current_str + 1;
    current_str = saved_position;
  }

  // Reset saved position to NULL if the end of the string is reached without a match
  saved_position = (char *)0x0;
  return current_str;
}
