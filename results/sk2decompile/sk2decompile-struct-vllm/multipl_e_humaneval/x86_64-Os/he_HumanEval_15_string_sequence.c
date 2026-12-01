char *_long_to_string(long n) {
  char *s;
  char buf[20];
  char *p;
  long i, len, j, k;
  if (n < 0) {
    s = malloc(1);
    if (s) s[0] = 0;
    return s;
  }
  i = 0;
  len = 1;
  while (1) {
    if (i < n) len++;
    i++;
    if (i > n) break;
    j = i;
    while (j) {
      len++;
      j /= 10;
    }
  }
  s = malloc(len + 1);
  if (!s) return 0;
  s[0] = '0';
  p = s + 1;
  i = 0;
  while (1) {
    if (i < n) {
      *p = ' ';
      p++;
    }
    i++;
    if (i > n) break;
    j = i;
    k = 0;
    while (j) {
      buf[k] = j % 10 + '0';
      j /= 10;
      k++;
    }
    while (k--) {
      *p = buf[k];
      p++;
    }
  }
  *p = 0;
  return s;
}
