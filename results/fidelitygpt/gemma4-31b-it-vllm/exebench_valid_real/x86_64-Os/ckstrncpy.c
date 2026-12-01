int strncpy_custom(char *dest, const char *src, int n)
{
  int i;

  if ((n < 1) || (src == 0)) {
    if (dest != (char *)0x0) {
      *dest = 0;
    }
  }
  else if (dest != (char *)0x0) {
    i = 0;
    while (i < n - 1 && src[i] != '\0') {
      dest[i] = src[i];
      i = i + 1;
    }
    dest[i] = 0;
    return i;
  }
  return 0;
} //fixed
