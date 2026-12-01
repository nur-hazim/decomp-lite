char *_strsep(char *string, char delim) {
  static char *next;
  char *p;
  if (string == NULL) {
    string = next;
    if (string == NULL) return NULL;
  }
  p = string;
  while (*p != '\0') {
    next = p + 1;
    if (*p == delim) {
      *p = '\0';
      return string;
    }
    p = next;
  }
  next = NULL;
  return string;
}
