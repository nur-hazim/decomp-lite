/* 
 * Truncates a string at the first occurrence of a specified character.
 * Replaces the target character with a null terminator.
 */
char * truncate_string(char *str, char target_char)
{
  char *original_start = str; // Store the original pointer to the start of the string

  // Iterate through the string until the null terminator is reached
  while (*str != '\0') {
    // If the current character matches the target character
    if (*str == target_char) {
      *str = '\0'; // Terminate the string at this position
    }
    str++; // Move to the next character
  }

  return original_start; // Return the pointer to the beginning of the modified string
}
