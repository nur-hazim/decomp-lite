void _f_fill_line_16(short *src, short *dst) {
  int i;
  short c;
  c = *src;
  for (i = 0; i < 32; i++) {
    dst[i * 16 + 0] = (c + 3) >> 3;
    dst[i * 16 + 8] = (c + 3) >> 3;
  }
}
