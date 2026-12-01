char *
stpcpy(char *dst, const char *src)
{
 int len = (int)(src - dst);

 if (len > 0) {
  if (len == 1) {
   *dst = '\0';
  } else {
   *dst++ = *src;
   *dst = '\0';
  }
 }
 return (dst);
}
