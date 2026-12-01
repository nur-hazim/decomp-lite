unsigned char *_dos2unix(unsigned char *dst, unsigned char *src, int len) {
  unsigned char *dst_end, *src_end, *dst_cur;
  dst_end = dst;
  src_end = src;
  if (len > 1) {
    dst_cur = dst;
    do {
      unsigned char c = *src_end;
      if (c == 0x0d || c == 0x0a || c == 0x1b) {
        dst_end = dst_cur;
        if (c == 0x0d) {
          src_end++;
          if (*src_end == 0x0a) src_end++;
          break;
        } else {
          break;
        }
      }
      src_end++;
      *dst_cur = c;
      dst_end = dst + len - 1;
      dst_cur++;
    } while (dst_cur != dst + len - 1);
  }
  *dst_end = 0;
  return src_end;
}
