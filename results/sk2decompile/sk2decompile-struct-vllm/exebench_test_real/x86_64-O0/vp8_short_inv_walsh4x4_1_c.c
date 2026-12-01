void _dither_16_to_16(short *src, short *dest) {
  int i;
  short s = *src;
  for (i = 0; i < 16; i++) {
    dest[i * 16] = (s + 3) >> 3;
  }
}
