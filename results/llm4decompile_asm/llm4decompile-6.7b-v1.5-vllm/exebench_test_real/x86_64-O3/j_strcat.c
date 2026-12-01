char *
strncpy(char *dst, const char *src, size_t n)
{
 char *d = dst;

 while (n-- && *src)
  *d++ = *src++;
 *d = '\0';
 return dst;
}
