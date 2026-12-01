void _init_mask(unsigned char *mask) {
  int i;
  unsigned char m = 0x01;
  for (i = 0; i < 7; i++) {
    mask[i] = m;
    m <<= 1;
  }
}
