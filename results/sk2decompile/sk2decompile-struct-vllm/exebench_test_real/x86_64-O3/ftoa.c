char *FUN_00101160(double d, char *buf, int precision) {
  char *p, *q, *r;
  int i;
  double f;
  long l;
  p = buf;
  if (d < 0) {
    *p = '-';
    d = -d;
    p++;
  }
  f = 1;
  if (precision < 0) {
    if (d < 10) {
      i = 6;
    } else if (d < 100) {
      i = 5;
    } else if (d < 1000) {
      i = 4;
    } else if (d < 10000) {
      i = 3;
    } else if (d < 100000) {
      i = 2;
    } else {
      i = 1;
    }
  } else {
    i = precision;
    if (i > 13) i = 13;
  }
  l = (long)d;
  q = p;
  if (l == 0) {
    *q++ = '0';
    f = 1;
  } else {
    while (l) {
      *q++ = '0' + (char)(l % 10);
      l /= 10;
    }
    while (p < q) {
      char c = *--q;
      *q = *p;
      *p++ = c;
    }
  }
  if (i) {
    *q++ = '.';
    f *= 10;
    for (i--; i >= 0; i--) {
      f *= d;
      *q++ = '0' + (char)f;
      f -= (char)f;
    }
  }
  *q = '\0';
  r = q - 1;
  while (*r == '.' || *r == '0') {
    if (*r == '.') {
      r[1] = '0';
      break;
    }
    *r-- = '\0';
  }
  return p;
}
