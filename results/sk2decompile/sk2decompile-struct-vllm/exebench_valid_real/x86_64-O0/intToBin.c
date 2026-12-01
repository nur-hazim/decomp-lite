void _bit_to_byte(unsigned int bit, unsigned int *byte) {
  unsigned int i;
  for (i = 0; i < 8; i++) {
    byte[i] = (bit & 0x80) ? 1 : 0;
    bit <<= 1;
  }
}
