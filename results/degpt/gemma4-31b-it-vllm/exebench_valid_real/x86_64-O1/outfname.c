void replace_last_char_with_s(char *str)
{
  // Iterate through the string until the null terminator is reached
  while (*str != '\0') {
    str++;
  }
  // Replace the last character of the string with 's'
  str[-1] = 's';
}
