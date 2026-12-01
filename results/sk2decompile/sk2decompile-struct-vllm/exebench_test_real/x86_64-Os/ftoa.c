char *FUN_0010112c(double d, char *buf, int precision) {
  char *p, *q, c;
  int digit;
  long i;
  double f;
  int j;
  p = buf;
  if (d < 0) {
    *p = '-';
    d = -d;
    p++;
  }
  if (precision < 0) {
    precision = 6;
    if (d < 1e-6)
      precision = 0;
    else if (d < 1e-5)
      precision = 1;
    else if (d < 1e-4)
      precision = 2;
    else if (d < 1e-3)
      precision = 3;
    else if (d < 1e-2)
      precision = 4;
    else if (d < 1e-1)
      precision = 5;
  } else if (precision > 13) {
    precision = 13;
  }
  i = (long)d;
  q = p;
  if (i == 0) {
    *q = '0';
    q++;
  } else {
    while (i) {
      *q = (char)(i % 10) + '0';
      q++;
      i /= 10;
    }
    while (p < q) {
      q--;
      c = *p;
      *p = *q;
      *q = c;
      p++;
    }
  }
  if (precision) {
    *q = '.';
    q++;
    f = d - i;
    for (j = 0; j < precision; j++) {
      digit = (int)(f * 10);
      *q = digit + '0';
      q++;
      f = f * 10 - digit;
    }
  }
  *q = '\0';
  q--;
  while (*q == '0') {
    *q = '\0';
    q--;
  }
  if (*q == '\0' && *p == '.') {
    *q = '0';
  }
  return buf;
}
