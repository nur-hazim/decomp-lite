char *_long_to_string(long n) {
  char *s;
  char buf[32];
  char *p;
  char *q;
  long m;
  long len;
  long i;
  long j;
  long k;
  if (n < 0) {
    s = malloc(1);
    if (s) s[0] = '\0';
    return s;
  }
  m = 1;
  len = 2;
  i = m;
  while (i <= n) {
    m /= 10;
    len++;
    if (m == 0) {
      m = i;
      i++;
      len++;
    }
  }
  s = malloc(len + 1);
  if (s == NULL) return NULL;
  s[0] = '0';
  p = s + 1;
  i = 0;
  while (i <= n) {
    *p++ = ' ';
    m = i;
    len = 0;
    while (m) {
      j = m / 10;
      buf[len++] = m - j * 10 + '0';
      m = j;
    }
    q = p;
    for (k = len - 1; k >= 0; k--) *p++ = buf[k];
    i++;
  }
  *p = '\0';
  return s;
}
