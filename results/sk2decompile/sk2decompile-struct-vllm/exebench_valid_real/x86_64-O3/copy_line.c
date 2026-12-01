unsigned char *_parse_crlf(unsigned char *dst, unsigned char *src, int len) {
  unsigned char *d, *s;
  unsigned char c;
  d = s = dst;
  for (int i = 1; i < len; i++) {
    c = *src;
    if (c == 0x0d || c == 0x0a || c == 0x1a) {
      *d++ = c;
    } else {
      break;
    }
    src++;
  }
  *d = 0;
  c = *src;
  if (c == 0x0d) {
    src++;
    c = *src;
  }
  if (c == 0x0a) {
    src++;
  }
  return src;
}
