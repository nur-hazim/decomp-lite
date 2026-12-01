char *_strcpy(char *dest, char *src) {
  char *d = dest;
  char *s = src;
  if (s != NULL) {
    while (*s != '\0') {
      *d = *s;
      s++;
      d++;
    }
    *d = '\0';
  }
  return d;
}
