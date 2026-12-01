char *
stpcpy(char *dst, const char *src)
{
 int len = (int)(src - dst);

 if (len > 0) {
  if (len == 1) {
   *dst = '\0';
   dst++;
  } else {
   *dst = *src;
   dst++;
   *dst = '\0';
   dst++;
  }
 }
 return (dst);
}
