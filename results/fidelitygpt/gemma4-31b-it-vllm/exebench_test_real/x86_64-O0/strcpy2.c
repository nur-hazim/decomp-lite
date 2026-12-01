char *strcpy(char *dest, char *src)
{
  if (dest != (char *)0 && src != (char *)0)
  {
    while (*src != '\0')
    {
      *dest = *src;
      dest++;
      src++;
    }
    *dest = '\0';
  }
  return dest;
} //fixed
