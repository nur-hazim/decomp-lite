void remove_char(char *str, int len, char target)
{
  int write_idx;
  int read_idx;

  // Ensure the string pointer is valid and the length is positive
  if (str != (char *)0x0 && len > 0) {
    write_idx = 0; // Index for the write position
    for (read_idx = 0; read_idx < len; ++read_idx) {
      // Stop processing if the null terminator is encountered
      if (str[read_idx] == '\0') {
        break;
      }
      // If the current character does not match the character to remove, keep it
      if (str[read_idx] != target) {
        str[write_idx++] = str[read_idx];
      }
    }
    // Null-terminate the modified string
    str[write_idx] = '\0';
  }
}
