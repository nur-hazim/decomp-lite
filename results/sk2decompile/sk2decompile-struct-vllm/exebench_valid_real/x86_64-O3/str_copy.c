int _strncpy_to_utf8(char *dst, const char *src) {
  int len = 0;
  for (;;) {
    dst[0] = src[0];
    if (src[0] == '\0') return len;
    len++;
    dst++;
    src++;
    dst[0] = src[0];
    if (src[0] == '\0') return len;
    len++;
    dst++;
    src++;
    dst[0] = src[0];
    if (src[0] == '\0') return len;
    len++;
    dst++;
    src++;
    dst[0] = src[0];
    if (src[0] == '\0') return len;
    len++;
    dst++;
    src++;
  }
}
