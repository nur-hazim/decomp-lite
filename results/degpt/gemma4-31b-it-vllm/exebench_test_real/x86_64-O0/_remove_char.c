void remove_char(char *str, char target)
{
  char *read_ptr = str; // Read pointer
  char *write_ptr = str; // Write pointer

  // Iterate through the string until the null terminator is reached
  while (*read_ptr != '\0') {
    // If the current character is not the character to be removed
    if (*read_ptr != target) {
      // Copy the character to the write position and increment write pointer
      *write_ptr++ = *read_ptr;
    }
    // Always increment the read pointer
    read_ptr++;
  }
  // Null-terminate the modified string
  *write_ptr = '\0';
}
