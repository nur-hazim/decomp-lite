 char *sub_10f9(char *a1, char *a2) {
  char *result;
  char *s;
  char *t;
  char c;
  result = a1;
  if (a1 == (char *)0) {
    return (char *)0;
  }
  if (a2 == (char *)0) {
    return (char *)0;
  }
  s = a1;
  t = a2;
  while (1) {
    c = *t;
    *s = c;
    if (c == '\000') {
      return result;
    }
    s = s + 1;
    t = t + 1;
  }
}
