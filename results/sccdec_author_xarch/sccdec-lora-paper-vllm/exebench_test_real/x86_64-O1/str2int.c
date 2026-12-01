 int sub_10f9(char *a1, int *a2) {
  char *s;
  int i;
  s = a1;
  i = *a2;
  *a2 = 0;
  while (*s) {
    if (*s < '0' || *s > '9') {
      return 1;
    }
    i *= 10;
    i += *s - '0';
    s++;
  }
  *a2 = i;
  return 0;
}
