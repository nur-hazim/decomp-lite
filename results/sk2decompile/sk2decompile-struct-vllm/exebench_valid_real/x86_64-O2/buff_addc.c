unsigned char *_mbsnbset(unsigned char *dst, unsigned char *end,
                         unsigned char val) {
  int len = end - dst;
  if (len >= 1) {
    *dst++ = 0;
    if (len >= 2) {
      *dst++ = val;
      *dst = 0;
    }
  }
  return dst;
}
