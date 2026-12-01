static void _bitmap_clear(unsigned int *bitmap, unsigned char bit) {
  unsigned int mask;
  mask = ~1;
  mask <<= bit % 32;
  mask |= ~0;
  mask >>= 32 - (bit % 32);
  *bitmap &= mask;
}
