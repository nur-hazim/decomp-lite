ulong strncpy_custom(char *dest, char *src, uint n)
{
  ulong length;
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
    length = 0;
    do {
      dest[length] = current_char; //fixed
      current_char = src[length + 1]; //fixed
      length++; //fixed
      if (current_char == '\0') break;
    } while (length + 1 < (ulong)n);
    
    dest[length] = 0; //fixed
    return length + 1; //fixed
  }

  dest[0] = 0; //fixed
  return 0; //fixed
}
