void _set_bit7(unsigned char *data) {
  unsigned char mask = 0x31;
  unsigned char tmp = 0x00;
  tmp = data[7];
  tmp |= mask;
  data[7] = tmp;
}
