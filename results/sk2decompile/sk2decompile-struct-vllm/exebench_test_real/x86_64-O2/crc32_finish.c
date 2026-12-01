void _negate(unsigned int *x) {
  unsigned int mask;
  mask = 0xffffffff;
  *x ^= mask;
}
