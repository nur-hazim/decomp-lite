int _set_bits(unsigned int *n, unsigned int mask, unsigned int val) {
  unsigned int mask_inv;
  mask_inv = ~mask;
  *n = (*n & mask_inv) | val;
  return 0;
}
