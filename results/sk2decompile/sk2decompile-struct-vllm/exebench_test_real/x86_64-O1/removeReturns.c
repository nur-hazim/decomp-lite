void _strcpy(char *dst, const char *src) {
  int i = 0;
  for (;; src++) {
    char c = *src;
    if (c == '\r') continue;
    dst[i] = c;
    if (c == '\0') break;
    i++;
  }
}
