char *_strcpy(char *dest, const char *src) {
  char *d, *s;
  char c;
  if (dest != NULL) {
    s = (char *)src;
    d = dest;
    if (s != NULL) {
      do {
        *d = *s;
        c = *d;
        s++;
        d++;
      } while (c != '\0');
    }
  }
  return dest;
}
