void _remove_cr(char *dst, char *src) {
  int i = 0;
  int j = 0;
  for (;;) {
    while (src[j] == '\r') j++;
    dst[i] = src[j];
    if (src[j] == '\0') break;
    i++;
    j++;
  }
}
