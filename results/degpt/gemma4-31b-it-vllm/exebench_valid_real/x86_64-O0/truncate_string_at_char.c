/* 
 * Replaces all occurrences of a specific character in a string 
 * with a null terminator, effectively truncating the string 
 * at the first occurrence of that character.
 */
char * truncate_at_char(char *str, char target)
{
  // Iterate through the string until the end is reached
  for (char *current = str; *current != '\0'; current++) {
    // Check if the current character matches the target character
    if (*current == target) {
      // Replace the target character with a null terminator to end the string
      *current = '\0';
    }
  }
  // Return the pointer to the start of the modified string
  return str;
}
