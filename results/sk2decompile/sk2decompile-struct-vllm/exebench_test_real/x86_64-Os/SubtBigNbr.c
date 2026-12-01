void __subdf3(int *a, int *b, int *c) {
  int t;
  t = a[0] - b[0];
  c[0] = t & 0x7fffffff;
  t >>= 31;
  t += a[1];
  t -= b[1];
  c[1] = t & 0x7fffffff;
}
