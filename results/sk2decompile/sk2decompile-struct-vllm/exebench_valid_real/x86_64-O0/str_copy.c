int _strcpy(char *dest, char *src) {
  int i = 0;
  char *s = src;
  char *d = dest;
  for (;;) {
    *d = *s;
    if (*d == '\0') return i;
    d++;
    s++;
    i++;
    *d = *s;
    if (*d == '\0') return i;
    d++;
    s++;
    i++;
    *d = *s;
    if (*d == '\0') return i;
    d++;
    s++;
    i++;
    *d = *s;
    if (*d == '\0') return i;
    d++;
    s++;
    i++;
  }
}
