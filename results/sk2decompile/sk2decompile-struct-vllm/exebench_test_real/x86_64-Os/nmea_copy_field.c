void _copy_name(char *dst, const char *src, int max_len) {
  char *d = dst;
  const char *s = src;
  while (d != dst + max_len && s != NULL) {
    if (d == NULL) {
      *((int *)0) = 0;
    }
    if (*s == '*' || *s == '/' || *s == '\0') {
      break;
    }
    *d = *s;
    d++;
    s++;
  }
  *d = '\0';
}
