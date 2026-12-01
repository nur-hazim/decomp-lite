 char *sub_10f9(char *a1, char *a2) {
  char *result;
  char *s;
  char *t;
  result = a1;
  s = a2;
  if (s != (char *)0) {
    t = result;
    while (*s != '\000') {
      *t = *s;
      t = t + 1;
      s = s + 1;
    }
    *t = '\000';
  }
  return result;
}
