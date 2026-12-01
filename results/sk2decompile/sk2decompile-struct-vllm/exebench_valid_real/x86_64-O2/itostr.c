int _itoa(char *buf, int len, int val) {
  char *p, *end;
  int count = 0;
  int neg;
  if (len < 1) return 0;
  neg = 0;
  if (val < 0) {
    *buf = '-';
    if (len == 1) return 1;
    buf++;
    len--;
    val = -val;
    neg = 1;
  }
  p = buf;
  end = buf + len - 1;
  do {
    int digit = val % 10;
    *p = digit + '0';
    p++;
    count = count + 1 + (p - buf);
    if (p == end) break;
    val = val / 10;
  } while (val > 0);
  if (val > 0) *p = '\0';
  while (p > buf) {
    char digit = *buf;
    *buf = *(p - 1);
    *(p - 1) = digit;
    p--;
    buf++;
  }
  return count;
}
