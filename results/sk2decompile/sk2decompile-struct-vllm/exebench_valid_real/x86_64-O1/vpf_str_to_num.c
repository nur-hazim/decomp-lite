int _parse_int(char *str, int *val) {
  int ret = 0;
  char *p = str;
  while (*p) {
    if (*p >= '0' && *p <= '9') {
      ret = ret * 10 + (*p - '0');
    } else {
      break;
    }
    p++;
  }
  *val = ret;
  return p - str;
}
