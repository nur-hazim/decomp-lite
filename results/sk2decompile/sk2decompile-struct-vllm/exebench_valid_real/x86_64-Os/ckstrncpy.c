int _strncpy(char *dest, const char *src, int n) {
  int i;
  if (src == NULL || n < 1) {
    if (dest != NULL) {
      dest[0] = '\0';
    }
    return 0;
  }
  if (dest == NULL) {
    return 0;
  }
  for (i = 0; src[i] != '\0' && i < n - 1; i++) {
    dest[i] = src[i];
  }
  dest[i] = '\0';
  return i;
}
