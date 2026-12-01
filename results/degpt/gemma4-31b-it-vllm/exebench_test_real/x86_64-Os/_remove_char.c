void remove_char(char *str, char target)
{
  char *write_ptr = str; // Pointer to track the write position in the string
  
  // Iterate through the string until the null terminator is reached
  for (; *str != '\0'; str++) {
    char current_char = *str;
    *write_ptr = current_char; // Copy current character to the write position
    
    // If the character is not the one to be removed, advance the write pointer
    if (current_char != target) {
      write_ptr++;
    }
  }
  
  // Null-terminate the modified string at the new end position
  *write_ptr = '\0';
}
