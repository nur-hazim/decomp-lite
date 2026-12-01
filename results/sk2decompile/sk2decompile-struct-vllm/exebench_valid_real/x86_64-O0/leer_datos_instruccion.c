void _get_xy(unsigned char c, unsigned char d, int *x, int *y, int *z) {
  *z = 0;
  if (c & 0x04) {
    *z = 1;
  }
  *x = c >> 3;
  *y = (c & 0x03) * 256 + d;
}
