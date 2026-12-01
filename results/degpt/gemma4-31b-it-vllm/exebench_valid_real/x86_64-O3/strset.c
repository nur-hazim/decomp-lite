/* 
 * Replaces all characters in a null-terminated string with a specified character.
 * @param param_1: Pointer to the start of the string to be modified.
 * @param param_2: The character to overwrite existing characters with.
 * @return: Pointer to the null terminator at the end of the modified string.
 */
char * string_fill(char *str, char fill_char)
{
  // Iterate through the string until the null terminator is reached
  while (*str != '\0') {
    *str = fill_char; // Replace current character with param_2
    str++;          // Move to the next character in the string
  }
  
  // Return the pointer to the null terminator
  return str; 
}
