void filter_characters(char *str, char target_char)
{
  char *current_ptr = str; // Pointer to traverse the original string
  char current_char;

  // Iterate through the string until the null terminator is reached
  while ((current_char = *current_ptr++)) {
    // If the current character matches the target character
    if (current_char == target_char) {
      // Keep the character by moving it to the front of the string
      *str++ = current_char;
    }
  }
  // Null-terminate the resulting filtered string
  *str = '\0';
}
