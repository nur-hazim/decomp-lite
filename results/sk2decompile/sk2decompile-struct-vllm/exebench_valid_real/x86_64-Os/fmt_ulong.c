int _ulong_to_str(char *buf, unsigned long n) {
  int len = 1;
  unsigned long m = n;
  char *p;
  while (m >= 10) {
    len++;
    m /= 10;
  }
  if (buf) {
    p = buf + len;
    do {
      *--p = '0' + n % 10;
      n /= 10;
    } while (n);
  }
  return len;
}
