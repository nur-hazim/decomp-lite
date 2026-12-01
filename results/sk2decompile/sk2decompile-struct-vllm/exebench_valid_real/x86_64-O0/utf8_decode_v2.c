int _citrus_utf8_mbtowc(const unsigned char *s, unsigned long n,
                        unsigned long *nc) {
  int c;
  if (n < 1 || s[0] == 0) {
    if (nc) *nc = 0;
    return -1;
  }
  if ((s[0] & 0x80) == 0) {
    if (nc) *nc = 1;
    c = s[0] & 0x7f;
  } else if ((s[0] & 0xe0) == 0xc0) {
    if (nc) *nc = 2;
    if (n < 2 || s[1] == 0) return -1;
    c = ((s[0] & 0x1f) << 6) | (s[1] & 0x3f);
  } else if ((s[0] & 0xf0) == 0xe0) {
    if (nc) *nc = 3;
    if (n < 3 || s[1] == 0 || s[2] == 0) return -1;
    c = ((s[0] & 0x0f) << 12) | ((s[1] & 0x3f) << 6) | (s[2] & 0x3f);
  } else if ((s[0] & 0xf8) == 0xf0) {
    if (nc) *nc = 4;
    if (n < 4 || s[1] == 0 || s[2] == 0 || s[3] == 0) return -1;
    c = ((s[0] & 0x07) << 15) | ((s[1] & 0x3f) << 12) | ((s[2] & 0x3f) << 6) |
        (s[3] & 0x3f);
  } else {
    if (nc) *nc = 0;
    c = -1;
  }
  return c;
}
