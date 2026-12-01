void escape_string(undefined1 *dest, char *src)
{
  int offset = 0;

  // Iterate through the source string until the null terminator is reached
  while (*src != '\0') {
    if (*src == '\t') {
      // Replace tab character with a 2-byte sequence from DAT_00102002
      *(undefined2 *)(dest + offset) = TAB_ESC;
      offset += 2;
    } else if (*src == '\n') {
      // Replace newline character with a 2-byte sequence from DAT_00102000
      *(undefined2 *)(dest + offset) = NL_ESC;
      offset += 2;
    } else {
      // Copy standard characters as-is
      *(dest + offset) = *src;
      offset += 1;
    }
    src++; // Move to the next character in the source string
  }
  // Null-terminate the destination buffer
  dest[offset] = 0;
}
