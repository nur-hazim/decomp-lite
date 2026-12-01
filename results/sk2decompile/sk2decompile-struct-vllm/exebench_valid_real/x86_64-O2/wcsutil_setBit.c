void _set_bits(int n, int *src, int mask, int *dest) {
  int *end = src + n;
  for (; src < end; src++, dest++) {
    if (*src) {
      *dest |= mask;
    }
  }
}
