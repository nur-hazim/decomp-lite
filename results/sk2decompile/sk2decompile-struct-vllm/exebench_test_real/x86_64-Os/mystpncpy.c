void _strncpy(char *dest, const char *src, int n) {
  int i;
  for (i = 0; i < n; i++) {
    if (src[i] == '\0') break;
    dest[i] = src[i];
  }
  dest[i] = '\0';
}
