int _itoa(char *buf, int size, int value) {
  int i = 0;
  char *p, tmp;
  unsigned int uvalue;
  if (size <= 0) return 0;
  if (value < 0) {
    buf[0] = '-';
    i = 1;
    size--;
    if (size == 0) return 1;
    buf++;
    value = -value;
  }
  p = buf;
  uvalue = value;
  size += i;
  for (;;) {
    *p = uvalue % 10 + '0';
    i++;
    if (i == size) return i;
    uvalue /= 10;
    p++;
    if (uvalue == 0) break;
  }
  *p = '\0';
  while (buf < p) {
    tmp = *buf;
    *buf = *p;
    *p = tmp;
    p--;
    buf++;
  }
  return i;
}
