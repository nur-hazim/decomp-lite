char *
stpcpy(char *dst, const char *src)
{
 int len = (int)(src - dst);

 if (len > 0) {
  *dst++ = *src;
  if (--len > 0) {
   *dst++ = *src;
   while (--len > 0)
    *dst++ = *src;
  }
  *dst = 0;
 }
 return (dst);
}
