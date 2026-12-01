/* Replaces all characters in a null-terminated string with a specified character */
char * string_fill(char *str, char fill_char)
{
  char *original_ptr = str; // Store the original pointer to the start of the string
  
  while (*str) {     // Iterate until the null terminator is reached
    *str++ = fill_char; // Replace current character and move to the next
  }
  
  return original_ptr;          // Return the pointer to the beginning of the modified string
}
