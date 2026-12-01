int _dbl2str(double d, char *s) {
  int len = 0;
  int i;
  int j;
  int k;
  i = (int)d;
  if (d < 0) {
    s[len++] = '-';
    i = -i;
  }
  j = i;
  for (k = 9; k >= 0; k--) {
    if (j != 0) {
      s[len++] = '0' + j;
    }
    j = i / (10 * (int)pow(10, k));
    i -= j * (int)pow(10, k);
  }
  d -= (int)d;
  d *= 100000000;
  i = (int)d;
  if (i < 0) {
    i = -i;
  }
  if (i != 0) {
    s[len++] = '.';
    for (k = 9; k >= 0; k--) {
      s[len++] = '0' + i / (int)pow(10, k);
      i -= (i / (int)pow(10, k)) * (int)pow(10, k);
    }
  } else {
    s[len++] = '\0';
  }
  while (len > 0 && s[len - 1] == '0') {
    s[len - 1] = '\0';
    len--;
  }
  return len;
}
