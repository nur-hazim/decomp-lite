 char *sub_1139(long p_120) {
  long i;
  long j;
  long k;
  long l;
  long m;
  long n;
  long o;
  char *result;
  char *r;
  char *s;
  char buf[50];
  if (p_120 < 0) {
    result = (char *)malloc(1);
    if (result != NULL) {
      *result = '\000';
      return result;
    }
  }
  i = 0;
  j = 0;
  while (j <= p_120) {
    if (j == 0) {
      i = i + 1;
    } else {
      k = j;
      while (k > 0) {
        i = i + 1;
        k = k / 10;
      }
      if (j < p_120) {
        i = i + 1;
      }
    }
    j = j + 1;
  }
  result = (char *)malloc(i + 1);
  if (result == NULL) {
    return NULL;
  }
  r = result;
  m = 0;
  while (m <= p_120) {
    if (m == 0) {
      *r++ = '0';
    } else {
      n = 0;
      o = m;
      while (o > 0) {
        buf[n++] = (char)((o % 10) + 48);
        o = o / 10;
      }
      l = n - 1;
      while (l >= 0) {
        *r++ = buf[l];
        l = l - 1;
      }
    }
    if (m < p_120) {
      *r++ = ' ';
    }
    m = m + 1;
  }
  *r = '\000';
  return result;
}
