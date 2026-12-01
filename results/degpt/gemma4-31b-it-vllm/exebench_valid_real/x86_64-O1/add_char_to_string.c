undefined8 append_char(char *str, char ch, int max_len)
{
  int len = 0;

  // Check if the input string pointer is not null
  if (str != (char *)0x0) {
    // Calculate the current length of the string
    while (str[len] != '\0') {
      len++;
    }
    
    // Check if there is enough space to append the character and a null terminator
    if (len < max_len - 1) {
      // Append the specified character to the end of the string
      str[len] = ch;
      // Ensure the string is null-terminated
      str[len + 1] = '\0';
      return 1; // Success
    }
  }
  return 0; // Failure (null pointer or insufficient buffer space)
}
