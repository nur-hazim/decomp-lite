char *_ltoa(long value, int width, int *len, char *buf) {
  long l;
  char *p;
  int i;
  l = value;
  if (l < 0) l = -l;
  p = buf + 16;
  *p = '\0';
  *len = 0;
  i = width;
  do {
    *--p = (l % 10) + '0';
    (*len)++;
    if (i == *len) {
      *--p = '.';
      (*len)++;
      i = 0;
    }
    l /= 10;
  } while (l != 0 || i != 0);
  if (value < 0) {
    *--p = '-';
    (*len)++;
  }
  return p;
}
