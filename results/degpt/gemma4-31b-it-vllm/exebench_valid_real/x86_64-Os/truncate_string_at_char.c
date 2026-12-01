/* Truncates a string at the first occurrence of a specified character */
char * truncate_string(char *str, char target_char)
{
  char *start = str; // Store the beginning of the string to return later

  /* Iterate through the string until the null terminator is reached */
  for (; *str != '\0'; str++) {
    /* If the current character matches the target character */
    if (*str == target_char) {
      *str = '\0'; // Replace the character with a null terminator to truncate the string
    }
  }
  
  return start; // Return the pointer to the start of the modified string
}
