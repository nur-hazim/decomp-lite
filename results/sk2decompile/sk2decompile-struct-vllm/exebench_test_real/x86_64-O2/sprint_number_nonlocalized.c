int _dbl_to_str(double d, char *buf) {
  int i = (int)d;
  int pos = 0;
  int n = i;
  if (d < 0) {
    buf[pos++] = '-';
    if (-i < 0) {
      n = -i;
    }
  }
  int digits = 10;
  int divisor = 1000000000;
  int nonzero = 0;
  do {
    int digit = n / divisor;
    n -= digit * divisor;
    if (nonzero || digit != 0) {
      buf[pos++] = '0' + digit;
      nonzero = 1;
    }
    divisor /= 10;
  } while (--digits);
  if (!nonzero) {
    buf[pos++] = '0';
  }
  n = (int)((d - i) * 1000000000);
  if (n < 0) {
    n = -n;
  } else if (n == 0) {
    buf[pos] = '\0';
    return pos;
  }
  buf[pos++] = '.';
  divisor = 100000000;
  int ix;
  for (ix = 0; ix < 9; ix++) {
    int digit = n / divisor;
    n -= digit * divisor;
    buf[pos++] = '0' + digit;
    divisor /= 10;
  }
  buf[pos] = '\0';
  for (ix = pos - 1; ix > 0; ix--) {
    if (buf[ix] != '0') {
      break;
    }
    buf[ix] = '\0';
  }
  return ix + 1;
}
