void _print_byte(char *buf, unsigned int byte) {
  unsigned int mask = 1;
  int i;
  for (i = 7; i >= 0; i--) {
    buf[i] = (byte & mask) ? '1' : '0';
    mask <<= 1;
  }
  buf[8] = ' ';
  buf[9] = '\0';
}
