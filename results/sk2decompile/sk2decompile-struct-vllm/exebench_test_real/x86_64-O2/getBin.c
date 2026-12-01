void _bin(unsigned int value, char *buffer) {
  int i;
  unsigned int mask;
  buffer[5] = 0;
  mask = 0x10;
  for (i = 0; i < 5; i++) {
    buffer[i] = (value & mask) ? '1' : '0';
    mask >>= 1;
  }
}
