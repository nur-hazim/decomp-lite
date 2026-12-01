ulong strlcpy_custom(char *dest, const char *src, uint size)
{
  ulong length;
  char currentChar;

  if ((int)size < 1 || src == (char *)0x0) {
    length = 0;
    if (dest != (char *)0x0) {
      dest[0] = '\0';
    }
  }
  else if (dest == (char *)0x0) {
    length = 0;
  }
  else {
    currentChar = *src;
    if (currentChar == '\0') {
      length = 0;
    }
    else {
      length = 1;
      if ((int)size < 2) {
        length = 0;
      }
      else {
        do {
          dest[length - 1] = currentChar;
          currentChar = src[length];
          if (currentChar == '\0') break;
          length++;
        } while (length != (ulong)size - 1);
      }
    }
    if (dest != (char *)0x0) {
      dest[length] = '\0';
    }
  }
  return length;
} //fixed
