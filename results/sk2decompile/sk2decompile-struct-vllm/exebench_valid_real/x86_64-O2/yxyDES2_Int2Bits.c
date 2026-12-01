void _bit_to_byte(unsigned int bit, unsigned char *byte) {
  unsigned int i;
  unsigned int tmp;
  for (i = 0; i < 4; i++) {
    tmp = bit << i;
    tmp >>= 31;
    byte[i] = tmp & 0x01;
  }
}
