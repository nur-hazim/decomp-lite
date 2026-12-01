unsigned char *_mbf_set_char(unsigned char *dst, unsigned char *end,
                             unsigned char c) {
  int len = end - dst;
  if (len >= 1) {
    if (len == 1) {
      *dst = 0;
      dst++;
    } else {
      *dst = c;
      *(dst + 1) = 0;
      dst++;
    }
  }
  return dst;
}
