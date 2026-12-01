void escape_string(long dest, char *src)
{
  int dest_idx = 0;
  char current_char;

  // Iterate through the source string until the null terminator is reached
  while ((current_char = *src++)) {
    // If character is a tab, escape it as "\t" (0x5c, 0x74)
    if (current_char == '\t') {
      *(char *)(dest + dest_idx) = 0x5c;
      *(char *)(dest + dest_idx + 1) = 0x74;
      dest_idx += 2;
    }
    // If character is a newline, escape it as "\n" (0x5c, 0x6e)
    else if (current_char == '\n') {
      *(char *)(dest + dest_idx) = 0x5c;
      *(char *)(dest + dest_idx + 1) = 0x6e;
      dest_idx += 2;
    }
    // Otherwise, copy the character as-is
    else {
      *(char *)(dest + dest_idx++) = current_char;
    }
  }
  // Null-terminate the destination string
  *(char *)(dest + dest_idx) = 0;
}
