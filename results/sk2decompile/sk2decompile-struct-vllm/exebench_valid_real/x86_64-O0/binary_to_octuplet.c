void _byte_to_binary(unsigned char *buf, unsigned char val) {
  unsigned char mask = 1;
  unsigned char i;
  for (i = 7; i >= 0; i--) {
    buf[i] = (val & mask) ? '1' : '0';
    mask <<= 1;
  }
}
