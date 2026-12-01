/**
 * Replaces all occurrences of a specific character with another character 
 * within a given string or buffer.
 * 
 * @param param_1 The character array/string to be processed
 * @param param_2 The length of the array to process
 * @param param_3 The character to search for (target)
 * @param param_4 The character to replace it with (replacement)
 */
void replace_char(char *buffer, int length, char target, char replacement)
{
  int index = 0;
  // Iterate through the buffer up to the specified length
  while (index < length) {
    // If the current character matches the target character
    if (buffer[index] == target) {
      // Replace the target character with the replacement character
      buffer[index] = replacement;
    }
    index++;
  }
}
