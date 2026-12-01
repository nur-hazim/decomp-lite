void escape_string(long dest, char *src)
{
  int dest_idx = 0;
  char current_char;

  // Iterate through the source string until the null terminator is reached
  while ((current_char = *src)) {
    if (current_char == '\t') {
      // Escape tab characters as "\t"
      ((char *)dest)[dest_idx++] = '\\';
      ((char *)dest)[dest_idx++] = 't';
    } else if (current_char == '\n') {
      // Escape newline characters as "\n"
      ((char *)dest)[dest_idx++] = '\\';
      ((char *)dest)[dest_idx++] = 'n';
    } else {
      // Copy character as-is
      ((char *)dest)[dest_idx++] = current_char;
    }
    src++; // Move to next character in source string
  }
  // Null-terminate the destination string
  ((char *)dest)[dest_idx] = '\0';
}
