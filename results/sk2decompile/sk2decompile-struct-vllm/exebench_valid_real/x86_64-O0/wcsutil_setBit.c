void _set_bits(int n, int *src, int mask, int *dest) {
  int *s;
  int *d;
  d = dest;
  for (s = src; s < src + n; s++) {
    if (*s) {
      *d |= mask;
    }
    d++;
  }
}
