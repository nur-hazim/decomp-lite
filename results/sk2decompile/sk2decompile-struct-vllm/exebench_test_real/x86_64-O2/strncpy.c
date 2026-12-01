void _strncpy(char *dst, const char *src, int n) {
  int i;
  for (i = 0; i < n; i++) {
    if (*src == '\0') break;
    *dst = *src;
    dst++;
    src++;
  }
  *dst = '\0';
}
