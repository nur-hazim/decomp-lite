void remove_character(char *str, char target)
{
  char *write_ptr = str; // Pointer to track the write position in the string
  while (*str != '\0') { // Iterate through the string until the null terminator
    char current_char = *str++; // Store current character and advance read pointer
    *write_ptr = current_char; // Write current character to the write position
    if (current_char != target) { // If the character is not the target character to be removed
      write_ptr++; // Advance the write position
    }
  }
  *write_ptr = '\0'; // Null-terminate the modified string
}
