int _ltoa(char *buffer, int size, int value) {
  int i;
  int n;
  int len;
  char *p;
  char *q;
  char c;
  if (size < 1) {
    return 0;
  }
  n = value;
  i = size;
  p = buffer;
  if (n < 0) {
    *p = '-';
    p++;
    i--;
    n = -n;
  }
  len = (n < 0) ? 1 : 0;
  if (i >= 1) {
    q = p;
    do {
      p = q;
      *p = (char)(n % 10 + '0');
      len++;
      i--;
      if (i < 1) {
        break;
      }
      n /= 10;
      q++;
    } while (n > 0);
    if (i >= 1) {
      p[1] = '\0';
    }
    while (q < p) {
      c = *q;
      *q = *p;
      *p = c;
      p--;
      q++;
    }
  }
  return len;
}
