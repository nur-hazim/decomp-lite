 void
strncpy(char *dst, const char *src, int n)
{
 while (n-- > 0 && *src != '\0')
  *dst++ = *src++;
 *dst = '\0';
}
