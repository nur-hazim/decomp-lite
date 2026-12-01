void _bit_to_byte(unsigned int bit, unsigned int *byte) {
  int i;
  for (i = 0; i < 8; i++) {
    byte[i] = (bit >> 7) & 0x01;
    bit <<= 1;
  }
}
