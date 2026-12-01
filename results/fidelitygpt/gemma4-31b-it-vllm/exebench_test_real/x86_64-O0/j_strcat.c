char *strcpy_custom(char *dest, char *src)
{
  if (src != (char *)0x0) {
    while (*src != '\0') {
      *dest = *src;
      src++;
      dest++;
    }
    *dest = '\0';
  }
  return dest;
} //fixed
