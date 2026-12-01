void filter_string(char *dest, char *blacklist)
{
  char *write_ptr = dest; // Pointer to track the write position in the destination string
  char *read_ptr = dest; // Pointer to iterate through the source string

  do {
    char *filter_ptr = blacklist; // Pointer to iterate through the filter/blacklist string
    
    // Check if the end of the source string has been reached
    if (*read_ptr == '\0') {
      *write_ptr = '\0'; // Null-terminate the resulting string
      return;
    }

    // Search for the current source character within the filter string
    do {
      if (*read_ptr == *filter_ptr) break; // Character found in filter string
      filter_ptr++;
    } while (*filter_ptr != '\0');

    // If the character was NOT found in the filter string, keep it
    if (*read_ptr != *filter_ptr) {
      *write_ptr++ = *read_ptr;
    }
    read_ptr++; // Move to the next character in the source string
  } while (true);
}
