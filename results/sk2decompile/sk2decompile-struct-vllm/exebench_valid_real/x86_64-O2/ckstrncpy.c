int _strncpy(char *dest, const char *src, int n) {
  int i = 0;
  if (src == NULL || n < 1) {
    if (dest != NULL) {
      dest[0] = '\0';
    }
    return 0;
  }
  if (dest == NULL) {
    return 0;
  }
  while (src[i] != '\0') {
    if (i == n - 1) {
      break;
    }
    dest[i] = src[i];
    i++;
  }
  dest[i] = '\0';
  return i;
}
