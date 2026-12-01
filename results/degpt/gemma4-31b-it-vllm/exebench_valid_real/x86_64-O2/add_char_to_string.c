bool append_char_to_string(char *str, char ch, int max_len)
{
  int len = 0;

  // Check if the input string pointer is null
  if (str == (char *)0x0) {
    return false;
  }

  // Calculate the current length of the string
  while (str[len] != '\0') {
    len++;
  }

  // Check if there is enough space to append the character before the limit
  if (len < max_len - 1) {
    // Append the character and ensure the string is null-terminated
    str[len] = ch;
    str[len + 1] = '\0';
    return true;
  }

  // Return false if the string is too long to append the character
  return false;
}
