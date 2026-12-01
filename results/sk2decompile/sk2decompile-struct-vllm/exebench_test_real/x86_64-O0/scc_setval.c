int _set_bits(unsigned int *reg, unsigned int mask, unsigned int value) {
  *reg &= ~mask;
  *reg ^= value;
  return 0;
}
