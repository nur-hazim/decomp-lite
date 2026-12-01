void _strncpy(char *dest, const char *src, int n) {
  int i;
  for (i = 0; i < n; i++) {
    if (*src == '\0') {
      break;
    }
    *dest = *src;
    src++;
    dest++;
  }
  *dest = '\0';
}
