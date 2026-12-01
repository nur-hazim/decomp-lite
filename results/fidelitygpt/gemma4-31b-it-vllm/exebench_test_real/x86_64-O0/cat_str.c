char *strcpy_custom(char *dest, const char *src)
{
  char *ptr = dest;
  
  while (*src != '\0') {
    *ptr++ = *src++;
  }
  *ptr = '\0';
  return ptr;
} //fixed
