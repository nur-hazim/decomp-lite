void _bit_split(unsigned int value, unsigned int *bits) {
  unsigned int mask;
  unsigned int i;
  mask = 1;
  for (i = 0; i < 31; i++) {
    bits[i] = value & mask;
    mask <<= 1;
  }
}
