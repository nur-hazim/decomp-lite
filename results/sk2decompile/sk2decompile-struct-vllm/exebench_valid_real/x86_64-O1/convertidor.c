void _long_to_binary(long n, char *s) {
  char buf[80];
  int i, neg;
  char *p;
  int j;
  i = 0;
  neg = 0;
  if (n < 0) {
    neg = 1;
    n = -n;
  }
  p = buf;
  do {
    i++;
    *p = (n % 2) + '0';
    p++;
    n /= 2;
  } while (n > 0);
  if (neg)
    buf[i - 1] = '-';
  else
    buf[i - 1] = ' ';
  for (j = i - 1; j >= 0; j--) {
    *s = buf[j];
    s++;
  }
  *(s - 1) = '\0';
}
