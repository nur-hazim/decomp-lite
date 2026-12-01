void _encode_5bit(unsigned int value, unsigned char *bits) {
  unsigned int i;
  for (i = 0; i < 4; i++) {
    unsigned int bit = (value << i) & 0x1f;
    bits[i] = (bit >> 3) & 0x01;
  }
}
