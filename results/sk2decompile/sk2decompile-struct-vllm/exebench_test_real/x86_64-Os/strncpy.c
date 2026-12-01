void _strncpy(char *dest, const char *src, int n) {
  int i = 0;
  while (n - i > 0 && src[i] != '\0') {
    dest[i] = src[i];
    i++;
  }
  dest[i] = '\0';
}
