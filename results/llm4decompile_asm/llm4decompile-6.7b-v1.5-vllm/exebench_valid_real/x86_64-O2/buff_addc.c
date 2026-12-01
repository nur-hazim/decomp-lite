char *
stpcpy(char *dst, const char *src)
{
 int n = src - dst;

 if (n > 0) {
  if (--n > 0) {
   do {
    *dst++ = *src++;
   } while (--n > 0);
   *dst = '\0';
  }
  else
   *dst = *src;
 }
 return dst;
}
