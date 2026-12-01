char *_ltoa(long value, unsigned long base) {
  char buf[128];
  char *ret;
  int i, j;
  long v;
  if (value == 0) {
    ret = malloc(2);
    if (ret) {
      ret[0] = '0';
      ret[1] = 0;
    }
    return ret;
  }
  v = value;
  if (v < 0) v = -v;
  i = 0;
  while (v > 0) {
    buf[i++] = '0' + (v % base);
    v /= base;
  }
  if (value < 0) buf[i++] = '-';
  buf[i] = 0;
  ret = malloc(i + 1);
  if (ret) {
    for (j = 0; j < i; j++) ret[j] = buf[i - j - 1];
    ret[i] = 0;
  }
  return ret;
}
