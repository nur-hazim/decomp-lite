ulong strncpy_custom(char *dest, char *src, uint n)
{
  ulong length = 0;
  char current_char;

  if ((int)n < 1 || src == (char *)0x0) {
    if (dest != (char *)0x0) {
      *dest = 0;
    }
    return 0;
  }
  if (dest == (char *)0x0) {
    return 0;
  }

  current_char = *src;
  if (current_char != '\0') {
    length = 1;
    if (n != 1) {
      do {
        dest[length - 1] = current_char;
        current_char = src[length];
        if (current_char == '\0') break;
        length++;
      } while (length != (ulong)n);
      dest = dest + length;
    }
  } else {
    length = 0;
  }

  *dest = 0;
  return length;
} //fixed
