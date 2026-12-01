char *_ultoa(unsigned long value, unsigned long base) {
  char buf[128];
  char *ret;
  int i, j;
  unsigned long v;
  if (value == 0) {
    ret = malloc(2);
    if (ret) ret[0] = '0', ret[1] = 0;
    return ret;
  }
  i = 0;
  v = value;
  if ((long)value < 0) v = -v;
  while (v) {
    buf[i] = '0' + (v % base);
    i++;
    v /= base;
  }
  if ((long)value < 0) {
    buf[i] = '-';
    i++;
  }
  buf[i] = 0;
  ret = malloc(i + 1);
  if (!ret) return 0;
  for (j = 0; j < i; j++) ret[j] = buf[i - 1 - j];
  ret[i] = 0;
  return ret;
}
