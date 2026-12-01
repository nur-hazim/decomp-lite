void _mm_set1_epi8(unsigned int *dst, unsigned char val) {
  unsigned int tmp;
  tmp = val;
  tmp |= tmp << 8;
  tmp |= tmp << 16;
  dst[0] = tmp;
  dst[1] = tmp;
  dst[2] = tmp;
  dst[3] = tmp;
}
