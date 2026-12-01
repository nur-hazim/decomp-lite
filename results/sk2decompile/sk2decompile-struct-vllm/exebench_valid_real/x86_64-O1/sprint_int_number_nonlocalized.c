int _dtoa(char *s, int n, int k, int sign) {
  int i, j, d, p, any;
  if (k < 0) k = 0;
  i = 0;
  if (n < 0) {
    s[i++] = '-';
    n = -n;
  } else if (sign)
    s[i++] = '+';
  p = 1000000000;
  any = 0;
  for (j = 1; j <= 9; j++) {
    d = n / p;
    n -= d * p;
    p /= 10;
    if (j == k || d != 0 || any) {
      s[i++] = '0' + d;
      any = 1;
    }
  }
  if (!any) s[i++] = '0';
  s[i] = 0;
  return i;
}
