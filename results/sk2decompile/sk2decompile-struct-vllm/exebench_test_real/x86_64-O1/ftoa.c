char *_dtoa(double x, char *buf, int precision) {
  char *p, *q, *r, c;
  long i;
  double f;
  int j;
  p = buf;
  if (x < 0) {
    x = -x;
    *p++ = '-';
  }
  if (precision < 0) precision = 6;
  if (precision > 13) precision = 13;
  i = (long)x;
  q = p;
  if (i == 0) *q++ = '0';
  while (i) {
    *q++ = (char)(i % 10) + '0';
    i /= 10;
  }
  if (q > p) {
    r = q - 1;
    while (p < r) {
      c = *p;
      *p = *r;
      *r = c;
      p++;
      r--;
    }
  }
  if (precision) {
    x -= (double)i;
    *q++ = '.';
    f = 0.1;
    for (j = 0; j < precision; j++) {
      i = (long)(x / f);
      *q++ = (char)(i + '0');
      x -= (double)i;
      f *= 0.1;
    }
  }
  *q++ = '\0';
  q--;
  while (*q == '0') {
    *q = '\0';
    q--;
  }
  if (*(q + 1) == '\0' && *q == '.') *(q + 1) = '0';
  return buf;
}
