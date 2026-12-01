 int
smb_strlcpy(char *dst, const char *src, size_t siz)
{
  register char *d = dst;
  register const char *s = src;
  register int n = siz;
  register int count = 0;

  while (--n > 0 && (*d = *s)) {
    d++;
    s++;
    count++;
  }
  if (n <= 0)
    return (count + smb_strlen(s));
  *d = '\0';
  return (count + smb_strlen(s));
}
