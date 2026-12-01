int _dbl2str(double d, char *buf) {
  int i = (int)d;
  int len = 0;
  int n = i;
  if (d < 0) {
    buf[len++] = '-';
    n = -n;
  }
  int digits = 10;
  int divisor = 1000000000;
  int nonzero = 0;
  int digit;
  do {
    digit = n / divisor;
    n -= digit * divisor;
    if (nonzero || digit) {
      buf[len++] = '0' + digit;
      nonzero = 1;
    }
    divisor /= 10;
  } while (--digits);
  if (!nonzero) {
    buf[len++] = '0';
  }
  n = (int)((d - i) * 1000000000);
  if (n < 0) {
    n = -n;
  } else if (n == 0) {
    buf[len++] = '\0';
    return len;
  }
  buf[len++] = '.';
  divisor = 100000000;
  int j;
  for (j = 0; j < 9; j++) {
    digit = n / divisor;
    n -= digit * divisor;
    buf[len++] = '0' + digit;
    divisor /= 10;
  }
  buf[len] = '\0';
  for (j = len - 1; j >= 1; j--) {
    if (buf[j] != '0') {
      break;
    }
    buf[j] = '\0';
  }
  return j + 1;
}
