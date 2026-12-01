/* Replaces all characters in a null-terminated string with a specified character */
char * str_replace_all(char *str, char replacement_char)
{
  /* Iterate through the string until the null terminator is reached */
  while (*str != '\0') {
    /* Replace current character with the provided replacement character */
    *str = replacement_char;
    /* Move to the next character in the string */
    str++;
  }
  /* Return the pointer to the end of the modified string */
  return str; 
}
