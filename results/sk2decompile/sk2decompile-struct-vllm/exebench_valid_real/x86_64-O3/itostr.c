int _itoa(char *buf, int len, int val) {
  char *p, *end, tmp;
  int ret = 0;
  int sign;
  if (len < 1) return 0;
  sign = 0;
  if (val < 0) {
    *buf = '-';
    if (len == 1) return 1;
    buf++;
    len--;
    val = -val;
    sign = 1;
  }
  p = buf;
  end = buf + len - 1;
  do {
    int digit = val % 10;
    *p = digit + '0';
    p++;
    ret = sign + (p - buf);
    val /= 10;
    if (p == end) break;
  } while (val > 0);
  if (val > 0) *p = '\0';
  while (p > buf) {
    p--;
    buf++;
    tmp = *buf;
    *buf = *p;
    *p = tmp;
  }
  return ret;
}
