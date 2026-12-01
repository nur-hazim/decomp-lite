/**
 * Replaces all occurrences of a specific character with another character in a string.
 * 
 * @param param_1 The string/buffer to be modified
 * @param param_2 The length of the string to process
 * @param param_3 The character to search for (target)
 * @param param_4 The character to replace it with (replacement)
 */
void replace_char(char *str, int len, char target, char replacement)
{
  int index = 0;
  // Iterate through the buffer up to the specified length
  while (index < len) {
    // If the current character matches the target character
    if (str[index] == target) {
      // Replace the target character with the replacement character
      str[index] = replacement;
    }
    index++;
  }
}
