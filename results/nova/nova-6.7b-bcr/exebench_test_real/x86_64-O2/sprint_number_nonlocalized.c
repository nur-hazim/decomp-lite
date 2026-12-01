int func0 (char *buf, double x) {
  int k = 0, p = 0;
  int sgn = (x < 0);
  if (sgn) {
    x = -x;
  }
  int intpart = (int)x;
  if (sgn) {
    buf[k++] = '-';
  }
  while (intpart) {
    p++;
    int c = intpart % 10;
    intpart /= 10;
    if (p == 1 && c == 0) {
      continue;
    }
    buf[k++] = c + '0';
  }
  if (p == 0) {
    buf[k++] = '0';
  }
  buf[k++] = '.';
  int i;
  int fracpart = (int)((x - (int)x) * 1e9);
  for (i = 0; i < 9; i++) {
    buf[k++] = (fracpart % 10) + '0';
    fracpart /= 10;
  }
  buf[k] = 0;
  reverse (buf);
  return k;
}
