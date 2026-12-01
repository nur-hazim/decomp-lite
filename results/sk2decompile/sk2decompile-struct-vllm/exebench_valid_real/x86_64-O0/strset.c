char *_strset(char *s, char c) {
  char *p = s;
  while (*p != '\0') {
    *p = c;
    p++;
  }
  return s;
}
