void _itoa(int n, char *s) {
  int i;
  char *p;
  i = n;
  if (i < 0) {
    i = -i;
  }
  p = s;
  do {
    *p++ = '0' + i % 10;
    i /= 10;
  } while (i > 0);
  if (n < 0) {
    *p++ = '-';
  }
  *p-- = 0;
}
