void _set_bit(unsigned long *n, unsigned char bit, int value) {
  if (value) {
    *n |= (1UL << (bit & 0x3f));
  } else {
    *n &= ~(1UL << (bit & 0x3f));
  }
}
