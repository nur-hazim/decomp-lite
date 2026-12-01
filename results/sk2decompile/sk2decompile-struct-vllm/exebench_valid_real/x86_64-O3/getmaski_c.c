void _bit_split(unsigned int x, unsigned int *bits) {
  unsigned int mask = 1;
  int i;
  for (i = 0; i < 31; i++) {
    bits[i] = x & mask;
    mask <<= 1;
  }
}
