int _atol(char *str, int *val) {
  int ret = 0;
  char *p = str;
  while (*str != '\0') {
    if (!((*p >= '0') && (*p <= '9'))) break;
    ret = ret * 10 + (*p - '0');
    p++;
  }
  *val = ret;
  return p - str;
}
