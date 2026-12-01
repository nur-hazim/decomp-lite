char *
strcpy(char *dst, const char *src)
{
  char *dst0 = dst;
  while (*src)
    *dst++ = *src++;
  *dst = '\0';
  return dst0;
}
