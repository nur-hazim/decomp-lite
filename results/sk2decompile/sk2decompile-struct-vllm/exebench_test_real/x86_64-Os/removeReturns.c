void _remove_cr(char *dst, const char *src) {
  int i = 0;
  int j = 0;
  for (;;) {
    char c = src[i];
    if (c != '\r') {
      dst[j] = c;
      if (c == '\0') {
        break;
      }
      j++;
    }
    i++;
  }
}
