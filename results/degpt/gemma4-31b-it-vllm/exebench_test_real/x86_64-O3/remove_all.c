void remove_character(char *str, char target)
{
  char *write_ptr = str; // Initialize write pointer to the start of the string
  while (*str != '\0') { // Iterate through the string until the null terminator
    char current_char = *str++; // Read current character and advance read pointer
    *write_ptr = current_char; // Write current character to the write pointer position
    if (current_char != target) { // If the character is not the target character to remove
      write_ptr++; // Advance the write pointer
    }
  }
  *write_ptr = '\0'; // Null-terminate the modified string
}
