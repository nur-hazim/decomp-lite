void strncpy_custom(char *dest, const char *src, uint count)
{
  char *end = dest + count;
  
  if (count > 0) {
    while (dest < end) {
      if (*src == '\0') break;
      *dest = *src;
      src++;
      dest++;
    }
  }
  *dest = '\0';
} //fixed
