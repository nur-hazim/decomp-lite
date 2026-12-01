void remove_char(char *str, char target)
{
  char *write_ptr = str; // Write pointer
  char *read_ptr = str; // Read pointer

  // Iterate through the string until the null terminator is reached
  while (*read_ptr != '\0') {
    *write_ptr = *read_ptr; // Copy current character
    
    // If the character is not the target character to be removed, advance write pointer
    if (*write_ptr != target) {
      write_ptr++;
    }
    read_ptr++; // Always advance read pointer
  }
  
  // Null-terminate the modified string
  *write_ptr = '\0';
}
