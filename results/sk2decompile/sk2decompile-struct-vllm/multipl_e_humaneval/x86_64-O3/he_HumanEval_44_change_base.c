char *_ultoa(unsigned long value, unsigned long base) {
  char buf[128];
  char *str;
  char *p;
  int i;
  int j;
  unsigned long v;
  if (value == 0) {
    str = malloc(2);
    if (str) {
      str[0] = '0';
      str[1] = '\0';
    }
    return str;
  }
  v = value;
  if (v < 0) v = -v;
  i = 0;
  j = 0;
  do {
    buf[i++] = '0' + v % base;
    v /= base;
  } while (v);
  if (value < 0) buf[i++] = '-';
  buf[i] = '\0';
  str = malloc(i + 1);
  if (str) {
    p = str;
    for (j = i - 1; j >= 0; j--) *p++ = buf[j];
    str[i] = '\0';
  }
  return str;
}
