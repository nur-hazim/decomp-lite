int _itoa(char *buf, int len, int val) {
  char *p, *end;
  int ret = 0;
  int neg;
  if (len < 1) return 0;
  neg = 0;
  if (val < 0) {
    *buf = '-';
    len--;
    if (len < 1) return 1;
    buf++;
    neg = 1;
    val = -val;
  }
  p = buf;
  end = buf + len - 1;
  do {
    int digit = val % 10;
    *p = digit + '0';
    p++;
    ret = p - buf + neg;
    val /= 10;
  } while (val && p != end);
  if (val) *p = '\0';
  if (p > buf) {
    char digit;
    p--;
    while (buf < p) {
      digit = *buf;
      *buf = *p;
      *p = digit;
      buf++;
      p--;
    }
  }
  return ret;
}
