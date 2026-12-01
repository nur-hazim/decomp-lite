int _utf8_decode(unsigned char *p, unsigned int *c) {
  unsigned char c1 = p[0];
  if (c1 < 0x80) {
    if (c) *c = c1;
    return 1;
  } else if (c1 < 0xc2) {
    if (c) *c = c1;
    return 1;
  } else if (c1 < 0xe0) {
    unsigned char c2 = p[1];
    if (c2 >= 0x80 && c2 < 0xc0) {
      if (c) *c = ((c1 & 0x1f) << 6) | (c2 & 0x3f);
      return 2;
    }
  } else if (c1 < 0xf0) {
    unsigned char c2 = p[1];
    unsigned char c2_max;
    if (c1 == 0xe0)
      c2_max = 0xbf;
    else if (c2 < 0x80 || c1 == 0xed)
      c2_max = 0x9f;
    else
      c2_max = 0xbf;
    if (c2 <= c2_max && p[2] >= 0x80 && p[2] < 0xc0) {
      if (c) *c = ((c1 & 0x0f) << 12) | ((c2 & 0x3f) << 6) | (p[2] & 0x3f);
      return 3;
    }
  } else if (c1 < 0xf5) {
    unsigned char c2 = p[1];
    unsigned char c2_max;
    if (c1 == 0xf0)
      c2_max = 0x9f;
    else if (c2 < 0x80 || c1 == 0xf4)
      c2_max = 0x8f;
    else
      c2_max = 0xbf;
    if (c2 <= c2_max && p[2] >= 0x80 && p[2] < 0xc0 && p[3] >= 0x80 &&
        p[3] < 0xc0) {
      if (c)
        *c = ((c1 & 0x07) << 18) | ((c2 & 0x3f) << 12) | ((p[2] & 0x3f) << 6) |
             (p[3] & 0x3f);
      return 4;
    }
  }
  if (c) *c = c1;
  return 1;
}
