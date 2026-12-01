char *_ltoa(long value, unsigned long base) {
  char buf[64];
  char *p;
  int i, j;
  long v;
  char *s;
  if (value == 0) {
    s = malloc(2);
    if (s) {
      s[0] = '0';
      s[1] = 0;
    }
    return s;
  }
  v = value;
  if (v < 0) v = -v;
  i = 0;
  p = buf;
  do {
    *p = '0' + (v % base);
    p++;
    i++;
    v /= base;
  } while (v);
  if (value < 0) {
    buf[i++] = '-';
  }
  buf[i] = 0;
  s = malloc(i + 1);
  if (s) {
    for (j = 0; j < i; j++) {
      s[j] = buf[i - j - 1];
    }
    s[i] = 0;
  }
  return s;
}
