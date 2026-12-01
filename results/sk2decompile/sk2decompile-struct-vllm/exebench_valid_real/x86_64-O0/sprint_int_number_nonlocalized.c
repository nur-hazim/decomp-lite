int _ltoa(char *buf, int value, int width, int sign) {
  int i = 0;
  int div = 1000000000;
  int j;
  int v;
  int w;
  int nonzero;
  w = width;
  if (w < 0) {
    w = 0;
  }
  nonzero = 0;
  if (w >= 10) {
    nonzero = 1;
  }
  if (value < 0) {
    i = 1;
    buf[0] = '-';
    v = -value;
  } else {
    v = value;
    if (sign) {
      i = 1;
      buf[0] = '+';
    }
  }
  for (j = 10; j != 0; j--) {
    int digit;
    if (w == j) {
      nonzero = 1;
    }
    digit = v / div;
    v -= digit * div;
    if (digit != 0 || nonzero) {
      buf[i] = '0' + digit;
      i++;
      nonzero = 1;
    }
    div /= 10;
  }
  if (!nonzero) {
    buf[i] = '0';
    i++;
  }
  buf[i] = 0;
  return i;
}
