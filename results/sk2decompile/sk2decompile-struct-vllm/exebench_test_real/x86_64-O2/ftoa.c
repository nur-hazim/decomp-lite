char *FUN_00101160(double d, char *buf, int precision) {
  char *p, *q;
  long l;
  double f;
  int p2;
  int i;
  char c;
  p = buf;
  if (d < 0) {
    *p = '-';
    p++;
    d = -d;
  }
  if (precision < 0) {
    p2 = 6;
  } else {
    p2 = precision;
    if (p2 > 13) p2 = 13;
  }
  l = (long)d;
  if (l == 0) {
    *p = '0';
    p++;
  } else {
    q = p;
    while (l) {
      *q = (char)(l % 10) + '0';
      q++;
      l /= 10;
    }
    while (p < q) {
      q--;
      c = *q;
      *q = *p;
      *p = c;
      p++;
    }
  }
  if (p2) {
    *q = '.';
    q++;
    f = d - (double)l;
    for (i = 0; i < p2; i++) {
      f *= 10;
      *q = (char)((int)f + '0');
      q++;
      f -= (int)f;
    }
    p += p2 - 1;
  }
  *q = '\0';
  q--;
  while (*q == '.' || *q == '0') {
    if (*q == '.') {
      q[1] = '0';
      return p;
    }
    *q = '\0';
    q--;
  }
  return p;
}
