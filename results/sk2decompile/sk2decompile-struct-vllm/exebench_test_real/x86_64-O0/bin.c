void _to_bin(unsigned char *buf, unsigned int val) {
  int i = 7;
  int j;
  for (j = 1; j < 255; j <<= 1) {
    buf[i] = (val & j) ? '1' : '0';
    i--;
  }
  buf[8] = ' ';
  buf[9] = 0;
}
