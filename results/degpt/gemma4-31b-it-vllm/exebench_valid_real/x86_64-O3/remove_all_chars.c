void remove_duplicates(char *str, char target)
{
  char *write_ptr = str; // Pointer to track the write position in the string
  
  // Iterate through the string until the null terminator is reached
  while (*str != '\0') {
    char current_char = *str++; // Store current character and advance read pointer
    *write_ptr = current_char;         // Write current character to the write position
    
    // If the character is not the target character, advance the write pointer
    // If it is the target character, the next character will overwrite it (removing duplicates)
    if (current_char != target) {
      write_ptr++;
    }
  }
  
  *write_ptr = '\0'; // Null-terminate the modified string
}
