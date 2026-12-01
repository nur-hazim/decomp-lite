char *_strtok(char *s, char c) {
  static char *p;
  char *q;
  q = s;
  if (s == NULL) {
    if (p == NULL) return NULL;
    q = p;
    s = p;
  }
  for (;;) {
    p = s;
    if (*q == '\0') {
      p = NULL;
      return s;
    }
    if (*q == c) {
      *q = '\0';
      s = p;
      p = q + 1;
      return s;
    }
    q++;
  }
}
