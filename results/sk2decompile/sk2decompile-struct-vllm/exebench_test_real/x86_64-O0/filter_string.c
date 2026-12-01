int _strcspn(char *str, char *reject) {
  char *p = str;
  char *q = str;
  char *r;
  for (; *q != '\0'; q++) {
    for (r = reject; *r != '\0'; r++) {
      if (*r == *q) {
        break;
      }
    }
    if (*r == '\0') {
      *p = *q;
      p++;
    }
  }
  *p = '\0';
  return p - str;
}
