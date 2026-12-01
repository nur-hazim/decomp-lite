int _dtoa(char *buf, int x, int decpt, int unsign) {
  int i, j, d, scale, any;
  if (decpt < 0) decpt = 0;
  i = 0;
  if (x < 0) {
    buf[i++] = '-';
    x = -x;
  } else if (unsign) {
    buf[i++] = '+';
  }
  scale = 1000000000;
  any = 0;
  for (j = 1; j <= 9; j++) {
    d = x / scale;
    x -= d * scale;
    scale /= 10;
    if (j > decpt || d != 0) {
      buf[i++] = d + '0';
      any = 1;
    }
  }
  if (!any && x == 0) buf[i++] = '0';
  buf[i] = '\0';
  return i;
}
