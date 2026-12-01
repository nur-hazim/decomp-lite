/* 
 * Replaces every character in a null-terminated string with a given character.
 * @param param_1: Pointer to the start of the string to be modified.
 * @param param_2: The character to overwrite the existing characters with.
 * @return: Returns the pointer to the end of the modified string (the null terminator).
 */
char * string_fill(char *str, char fill_char)
{
  // Iterate through the string until the null terminator is reached
  while (*str != '\0') {
    // Replace current character with param_2 and increment the pointer
    *str++ = fill_char;
  }
  
  // Returns the current position of the pointer (pointing to '\0')
  return str - (str - str); 
}
