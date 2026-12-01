char *_strcpy(char *dest, const char *src) {
  char *s, *d;
  char c;
  if (dest == NULL || src == NULL) return NULL;
  s = src;
  d = dest;
  do {
    *d = *s;
    c = *d;
    s++;
    d++;
  } while (c != '\0');
  return dest;
}
