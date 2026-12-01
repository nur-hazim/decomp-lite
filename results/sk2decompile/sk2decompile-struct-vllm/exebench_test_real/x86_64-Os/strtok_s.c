char *_strtok(char *s, char delim) {
  static char *last;
  char *p;
  char *q;
  p = s;
  q = p;
  if (p == NULL) {
    p = q = last;
    if (p == NULL) return NULL;
  }
  do {
    last = q;
    if (*p == '\0') {
      p = last;
      last = NULL;
      return p;
    }
    q = p + 1;
  } while (*p != delim);
  *p = '\0';
  p = last;
  last = q;
  return p;
}
