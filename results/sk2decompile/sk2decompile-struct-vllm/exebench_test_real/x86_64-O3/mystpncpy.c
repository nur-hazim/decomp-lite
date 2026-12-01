void _strncpy(char *dst, const char *src, int n) {
  int i;
  char *d = dst;
  const char *s = src;
  for (i = 0; i < n; i++) {
    if (*s == '\0') {
      break;
    }
    *d++ = *s++;
  }
  *d = '\0';
}
