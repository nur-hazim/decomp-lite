void remove_char(char *str, char target)
{
  char *write_ptr = str; // Pointer to track the write position in the string
  while (*str != '\0') { // Iterate through the string until the null terminator
    char current_char = *str++; // Store current character and advance read pointer
    *write_ptr = current_char; // Write current character to the write position
    if (current_char != target) { // If current character is not the character to be removed
      write_ptr++; // Advance write position
    }
  }
  *write_ptr = '\0'; // Null-terminate the modified string
}
