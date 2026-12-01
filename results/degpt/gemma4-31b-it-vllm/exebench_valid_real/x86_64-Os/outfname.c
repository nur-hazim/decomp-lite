void replace_last_char_with_s(char *str)
{
  // Iterate until the null terminator of the string is reached
  while (*str) {
    str++;
  }
  // Replace the last character of the string with 's'
  str[-1] = 's';
}
