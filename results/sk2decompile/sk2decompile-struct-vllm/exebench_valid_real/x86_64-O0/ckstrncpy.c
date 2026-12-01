int _strncpy(char *dest, const char *src, int n) {
  int i;
  if (src != NULL && dest != NULL && n > 0) {
    for (i = 0; src[i] != '\0' && i < n - 1; i++) {
      dest[i] = src[i];
    }
    dest[i] = '\0';
  } else {
    if (dest != NULL) {
      dest[0] = '\0';
    }
    i = 0;
  }
  return i;
}
