int FUN_001010f9(unsigned char *src, unsigned int *dst, unsigned int *len,
                 unsigned long src_len) {
  unsigned char c = src[0];
  if ((c & 0xf8) == 0xf0) {
    if (src_len < 4) return 2;
    if (((src[1] & 0xc0) != 0x80) || ((src[2] & 0xc0) != 0x80) ||
        ((src[3] & 0xc0) != 0x80))
      return 2;
    *len = 4;
    *dst = (*dst) | (c & 0x07);
    *dst = (*dst) << 6;
    *dst = (*dst) | (src[1] & 0x3f);
    *dst = (*dst) << 6;
    *dst = (*dst) | (src[2] & 0x3f);
    *dst = (*dst) << 6;
    *dst = (*dst) | (src[3] & 0x3f);
    return 0;
  } else if ((c & 0xf0) == 0xe0) {
    if (src_len < 3) return 2;
    if (((src[1] & 0xc0) != 0x80) || ((src[2] & 0xc0) != 0x80)) return 2;
    *len = 3;
    *dst = (*dst) | (c & 0x0f);
    *dst = (*dst) << 6;
    *dst = (*dst) | (src[1] & 0x3f);
    *dst = (*dst) << 6;
    *dst = (*dst) | (src[2] & 0x3f);
    return 0;
  } else if ((c & 0xe0) == 0xc0) {
    if (src_len < 2) return 2;
    if ((src[1] & 0xc0) != 0x80) return 2;
    *len = 2;
    *dst = (*dst) | (c & 0x1f);
    *dst = (*dst) << 6;
    *dst = (*dst) | (src[1] & 0x3f);
    return 0;
  } else if (c < 0x80) {
    *len = 1;
    *dst = c;
    return 0;
  } else {
    return 1;
  }
}
