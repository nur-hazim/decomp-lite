/* Replaces sequences of a specific character with null terminators */
char * replace_chars_with_null(char *str, char target_char)
{
  char *string_start = str; // Store the beginning of the string to return later

  while (*str != '\0') {
    // Check if the current character matches the target character to be removed
    if (*str == target_char) {
      // Replace all consecutive occurrences of the target character with null bytes
      while (*str == target_char) {
        *str++ = '\0';
      }
    } else {
      // Move to the next character if no match is found
      str++;
    }
  }
  return string_start; // Return the pointer to the start of the modified string
}
