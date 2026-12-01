int _parse_int(char *str, int *val) {
  char *p = str;
  int v = 0;
  while (*p != '\0' && *p >= '0' && *p <= '9') {
    v = v * 10 + (*p - '0');
    p++;
  }
  *val = v;
  return p - str;
}
