void _dither_copy_last_row(unsigned char **src, unsigned char **dst,
                           unsigned char **last_row) {
  int i;
  for (i = 0; i < 9; i++) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    src += 4;
    dst += 3;
  }
  last_row[0] = src[0];
  last_row[1] = src[1];
  last_row[2] = src[2];
}
