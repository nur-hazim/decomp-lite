int filter_string(char *src, char *exclude)
{
  char *start_ptr = src; // Store the beginning of the source string
  char *write_ptr = src; // Pointer to track the write position for the filtered string

  // Iterate through each character of the source string
  while (*src != '\0') {
    char current_char = *src;
    char *exclude_ptr = exclude;

    // Check if the current character exists in the exclusion string (param_2)
    while (*exclude_ptr != '\0' && *exclude_ptr != current_char) {
      exclude_ptr++;
    }

    // If the character was not found in the exclusion string, keep it
    if (*exclude_ptr == '\0') {
      *write_ptr++ = current_char;
    }
    src++;
  }
  
  *write_ptr = '\0'; // Null-terminate the resulting filtered string
  
  // Return the length of the resulting string
  return (int)write_ptr - (int)start_ptr;
}
