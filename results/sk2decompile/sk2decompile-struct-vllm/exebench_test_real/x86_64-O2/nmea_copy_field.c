void _get_basename(char *dst, const char *src, unsigned int maxlen) {
  char *d = dst;
  const char *s = src;
  if (maxlen && s) {
    if (!d) *((unsigned int *)0) = 0;
    while (maxlen--) {
      char c = *s++;
      if (c == '*' || c == '/' || c == '\0') break;
      *d++ = c;
    }
  }
  *d = '\0';
}
