char *
stpcpy(char *dst, const char *src)
{
 int len = (int)(src - dst);

 if (len <= 0)
  return (dst);
 if (len == 1) {
  *dst = '\0';
  return (dst + 1);
 }
 *dst++ = *src++;
 *dst = '\0';
 return (dst);
}
