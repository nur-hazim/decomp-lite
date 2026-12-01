void _set_bit(unsigned long *n, unsigned char bit, int value) {
  unsigned long mask = 1UL << (bit & 0x3f);
  if (value) {
    *n |= mask;
  } else {
    *n &= ~mask;
  }
}
