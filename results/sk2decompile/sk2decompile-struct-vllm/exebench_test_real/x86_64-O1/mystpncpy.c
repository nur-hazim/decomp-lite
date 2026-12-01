void _strncpy(char *dst, const char *src, int n) {
  int i;
  char *p, *q;
  p = dst;
  q = (char *)src;
  for (i = 0; i < n; i++) {
    if (*q == '\0') {
      break;
    }
    *p++ = *q++;
  }
  *p = '\0';
}
