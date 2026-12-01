int _strspn(char *dst, const char *src) {
  char *s = dst;
  const char *p;
  char c;
  while ((c = *s) != '\0') {
    p = src;
    while (*p != '\0') {
      if (*p == c) {
        goto next;
      }
      p++;
    }
    *dst++ = c;
  next:
    s++;
  }
  *dst = '\0';
  return dst - s;
}
