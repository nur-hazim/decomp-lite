int _utf8_decode(unsigned char *p, unsigned int *c) {
  unsigned char b = p[0];
  unsigned int uc;
  if (b < 0x80) {
    if (c) *c = b;
    return 1;
  } else if (b < 0xc2) {
    if (c) *c = b;
    return 1;
  } else if (b < 0xe0) {
    if (p[1] >= 0x80 && p[1] < 0x40) {
      if (c) *c = ((b & 0x1f) << 6) | (p[1] & 0x3f);
      return 2;
    }
  } else if (b < 0xf0) {
    unsigned int max;
    if (b == 0xe0)
      max = 0xbf;
    else if (p[1] < 0x80)
      max = 0x9f;
    else if (b == 0xed)
      max = 0xbf;
    else
      max = 0x9f;
    if (p[1] <= max && p[2] >= 0x80 && p[2] < 0x40) {
      uc = ((b & 0x0f) << 12) | ((p[1] & 0x3f) << 6) | (p[2] & 0x3f);
      if (c) *c = uc;
      return 3;
    }
  } else if (b < 0xf5) {
    unsigned int max;
    if (b == 0xf0)
      max = 0x9f;
    else if (p[1] < 0x80)
      max = 0x8f;
    else if (b == 0xf4)
      max = 0xbf;
    else
      max = 0x9f;
    if (p[1] <= max && p[2] >= 0x80 && p[2] < 0x40 && p[3] >= 0x80 &&
        p[3] < 0x40) {
      uc = ((b & 0x07) << 18) | ((p[1] & 0x3f) << 12) | ((p[2] & 0x3f) << 6) |
           (p[3] & 0x3f);
      if (c) *c = uc;
      return 4;
    }
  }
  if (c) *c = b;
  return 1;
}
