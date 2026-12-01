int _strcspn(char *s, const char *reject) {
  char *p, *q, c;
  int len;
  const char *r;
  p = s;
  q = s;
  len = 0;
  while ((c = *p) != '\0') {
    r = reject;
    while (*r != '\0') {
      if (c == *r) {
        break;
      }
      r++;
    }
    if (*r == '\0') {
      *q++ = c;
    }
    p++;
  }
  len = q - s;
  *q = '\0';
  return len;
}
