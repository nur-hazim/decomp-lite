void replace_last_char_with_s(char *str)
{
  // Iterate until the end of the string (null terminator)
  while (*str) {
    str++;
  }
  // Replace the last character of the string with 's'
  str[-1] = 's';
}
