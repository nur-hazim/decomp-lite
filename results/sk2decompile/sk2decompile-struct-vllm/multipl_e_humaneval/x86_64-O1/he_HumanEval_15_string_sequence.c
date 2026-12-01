char *_long_to_string(long n) {
  unsigned long count = 0;
  unsigned long len = 0;
  unsigned long i;
  unsigned long j;
  char *str;
  char *ptr;
  char buf[32];
  int k;
  if (n < 0) {
    str = malloc(1);
    if (str) str[0] = '\0';
    return str;
  }
  for (i = 0; i <= n; i++) {
    j = i;
    if (i) {
      while (j >= 10) {
        len++;
        j /= 10;
      }
    }
    len++;
    if (i < n) len++;
  }
  str = malloc(len + 1);
  if (!str) return NULL;
  ptr = str;
  len = 0;
  while (len <= n) {
    j = len;
    k = 0;
    while (j >= 10) {
      buf[k] = (j % 10) + '0';
      k++;
      j /= 10;
    }
    buf[k] = j + '0';
    k++;
    while (--k >= 0) {
      *ptr++ = buf[k];
    }
    if (len < n) *ptr++ = ' ';
    len++;
  }
  *ptr = '\0';
  return str;
}
