int
StrCopy(char *dst, const char *src, int siz)
{
 register char *d = dst;
 register const char *s = src;
 register int n = siz, dsize = 0;

 if (s == NULL || n <= 0 || d == NULL)
  goto done;

 while (*s != '\0' && --n > 0)
  *d++ = *s++;

done:
 if (d != NULL) {
  *d = '\0';
  dsize = (d - dst);
 }

 return (dsize);
}
