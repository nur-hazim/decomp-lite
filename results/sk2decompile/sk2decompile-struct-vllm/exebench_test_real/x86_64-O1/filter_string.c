int _strcspn(char *s1, char *s2) {
  char *p, *q, *r;
  char c;
  p = s1;
  r = s1;
  while ((c = *p) != '\0') {
    q = s2;
    while (*q != c) {
      if (*q == '\0') break;
      q++;
    }
    if (*q == '\0') {
      *r = c;
      r++;
    }
    p++;
  }
  *r = '\0';
  return r - s1;
}
