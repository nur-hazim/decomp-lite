void remove_char(char *str, int max_len, char target_char)
{
  int write_index = 0;

  // Check if the string pointer is valid and the length is positive
  if (str != (char *)0x0 && max_len > 0) {
    // Iterate through the string up to the specified length or until a null terminator is reached
    for (int read_index = 0; read_index < max_len && str[read_index] != '\0'; read_index++) {
      // If the current character does not match the character to be removed
      if (str[read_index] != target_char) {
        // Shift the character forward to overwrite the removed characters
        str[write_index++] = str[read_index];
      }
    }
    // Null-terminate the modified string at the new length
    str[write_index] = '\0';
  }
}
