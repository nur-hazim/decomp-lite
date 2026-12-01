char *_strtok(char *str, char delim) {
  static char *last;
  char *p;
  if (str == NULL) {
    if (last == NULL) return NULL;
    str = last;
  }
  last = str;
  for (p = last; *p != '\0'; p++) {
    if (*p == delim) {
      *p = '\0';
      str = last;
      last = p + 1;
      return str;
    }
  }
  str = last;
  last = NULL;
  return str;
}
