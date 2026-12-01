char *_dtoa(double value, char *str, int precision) {
  char *p, *p1, c;
  long tmp;
  double f;
  if (precision > 13) precision = 13;
  f = value;
  p = str;
  if (f < 0) {
    f = -f;
    *p++ = '-';
  }
  if (precision < 0) {
    if (f < 10)
      precision = 6;
    else if (f < 100)
      precision = 5;
    else if (f < 1000)
      precision = 4;
    else if (f < 10000)
      precision = 3;
    else if (f < 100000)
      precision = 2;
    else if (f < 1000000)
      precision = 1;
    else
      precision = 0;
  }
  tmp = (long)f;
  f -= tmp;
  if (tmp == 0) {
    *p = '0';
    p++;
  } else {
    p1 = p;
    while (tmp != 0) {
      *p1 = (char)(tmp % 10) + '0';
      p1++;
      tmp /= 10;
    }
    while (p < p1) {
      p1--;
      c = *p1;
      *p1 = *p;
      *p = c;
      p++;
    }
    p = p1;
  }
  if (precision != 0) {
    *p = '.';
    p++;
    while (precision != 0) {
      f *= 10;
      tmp = (long)f;
      *p = (char)tmp + '0';
      f -= tmp;
      p++;
      precision--;
    }
  }
  *p = '\0';
  p--;
  while ((*--p != '.') && (*p == '0')) {
    *p = '\0';
  }
  if ((*p == '\0') && (*p == '.')) {
    *p = '0';
  }
  return str;
}
