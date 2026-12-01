int _parse_int(char *str, int *val) {
  int v = 0;
  int i = 0;
  char *p = str;
  while (*p) {
    if (*p >= '0' && *p <= '9') {
      v = v * 10 + (*p - '0');
      i++;
    } else {
      break;
    }
    p++;
  }
  *val = v;
  return i;
}
