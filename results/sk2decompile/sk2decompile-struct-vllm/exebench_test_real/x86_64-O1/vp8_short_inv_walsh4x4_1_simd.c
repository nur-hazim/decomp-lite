void _idct_dc(short *src, short *dst) {
  int i;
  short dc;
  dc = *src;
  for (i = 0; i < 16; i++) {
    *dst = (dc + 3) >> 3;
    dst += 16;
  }
}
