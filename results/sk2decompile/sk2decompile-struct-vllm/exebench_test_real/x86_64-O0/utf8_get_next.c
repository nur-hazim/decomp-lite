int FUN_0010116e(unsigned char *p, unsigned int *c) {
  unsigned char c1;
  if (p[0] < 0x80) {
    if (c) *c = p[0];
    return 1;
  }
  if (p[0] < 0xC2) {
    if (c) *c = p[0];
    return 1;
  }
  if (p[0] < 0xE0) {
    if (p[1] >= 0x80 || p[1] < 0xC0) {
      if (c) *c = p[0];
      return 1;
    }
    if (c) *c = ((p[0] & 0x1F) << 6) | (p[1] & 0x3F);
    return 2;
  }
  if (p[0] < 0xF0) {
    c1 = (p[0] == 0xE0) ? 0xA0 : 0x80;
    if (p[1] < c1) {
      if (c) *c = p[0];
      return 1;
    }
    c1 = (p[0] == 0xED) ? 0x9F : 0xBF;
    if (p[1] > c1) {
      if (c) *c = p[0];
      return 1;
    }
    if (p[2] >= 0x80 || p[2] < 0xC0) {
      if (c) *c = p[0];
      return 1;
    }
    if (c) *c = ((p[0] & 0x0F) << 12) | ((p[1] & 0x3F) << 6) | (p[2] & 0x3F);
    return 3;
  }
  if (p[0] < 0xF5) {
    c1 = (p[0] == 0xF0) ? 0x90 : 0x80;
    if (p[1] < c1) {
      if (c) *c = p[0];
      return 1;
    }
    c1 = (p[0] == 0xF4) ? 0x8F : 0xBF;
    if (p[1] > c1) {
      if (c) *c = p[0];
      return 1;
    }
    if (p[2] < 0x80 || p[2] >= 0xC0) {
      if (c) *c = p[0];
      return 1;
    }
    if (c) *c = ((p[0] & 0x07) << 18) | ((p[1] & 0x3F) << 12) |
                ((p[2] & 0x3F) << 6) | (p[3] & 0x3F);
    return 4;
  }
  if (c) *c = p[0];
  return 1;
}
