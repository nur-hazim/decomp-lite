long remove_chars(char *str, char *chars_to_remove)
{
  char *write_ptr = str;
  // Iterate through each character of the first string
  for (char *read_ptr = str; *read_ptr != '\0'; read_ptr++) {
    char *search_ptr = chars_to_remove;
    // Search for the current character of param_1 within param_2
    while (*search_ptr != '\0' && *search_ptr != *read_ptr) {
      search_ptr++;
    }
    // If the character was not found in param_2, keep it in param_1
    if (*search_ptr == '\0') {
      *write_ptr++ = *read_ptr;
    }
  }
  // Null-terminate the modified string
  *write_ptr = '\0';
  // Return the length of the resulting string
  return (long)write_ptr - (long)str;
}
