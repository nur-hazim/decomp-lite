void _bit_split(unsigned int value, unsigned int *bits) {
  unsigned int i;
  unsigned int mask = 1;
  for (i = 0; i < 31; i++) {
    bits[i] = value & mask;
    mask <<= 1;
  }
}
