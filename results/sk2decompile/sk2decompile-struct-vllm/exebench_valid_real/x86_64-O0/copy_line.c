char *_strncpy(char *dest, char *src, int n) {
  int i = 0;
  char *d = dest;
  char *s = src;
  while ((i < n - 1) && (*s != '\0') && (*s != '\n') && (*s != '\r')) {
    *d = *s;
    i++;
    d++;
    s++;
  }
  *d = '\0';
  if (*s == '\r') {
    s++;
  }
  if (*s == '\n') {
    s++;
  }
  return s;
}
