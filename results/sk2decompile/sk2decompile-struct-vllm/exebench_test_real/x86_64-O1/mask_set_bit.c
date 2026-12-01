void _set_bit(unsigned long *n, unsigned char bit, int val) {
  unsigned long mask;
  if (val) {
    mask = 1UL << bit;
    *n |= mask;
  } else {
    mask = ~(1UL << bit);
    mask |= ~0UL >> (64 - bit);
    *n &= mask;
  }
}
