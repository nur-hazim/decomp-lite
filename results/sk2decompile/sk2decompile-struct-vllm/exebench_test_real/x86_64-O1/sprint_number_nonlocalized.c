int _dbl2str(double d, char *buf) {
  int i = (int)d;
  int len = 0;
  int div;
  int j;
  int digit;
  int nonzero;
  int neg;
  if (d < 0) {
    buf[len] = '-';
    len++;
    if (i < 0) {
      i = -i;
    }
  }
  div = 1000000000;
  nonzero = 0;
  for (j = 0; j < 9; j++) {
    digit = i / div;
    i -= digit * div;
    if (nonzero || digit != 0) {
      buf[len] = digit + '0';
      len++;
      nonzero = 1;
    }
    div /= 10;
  }
  if (!nonzero) {
    buf[len] = '0';
    len++;
  }
  i = (int)((d - (int)d) * 1000000000);
  if (i < 0) {
    i = -i;
  }
  if (i != 0) {
    buf[len] = '.';
    len++;
    div = 100000000;
    for (j = 0; j < 9; j++) {
      digit = i / div;
      i -= digit * div;
      buf[len] = digit + '0';
      len++;
      div /= 10;
    }
  } else {
    buf[len] = 0;
  }
  for (j = len - 1; j >= 0; j--) {
    if (buf[j] != '0') {
      break;
    }
    buf[j] = 0;
  }
  return len;
}
