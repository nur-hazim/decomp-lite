unsigned char *_utf8_next(unsigned char *p, unsigned int *c) {
  unsigned int ch;
  if ((p[0] & 0xE0) == 0xC0) {
    if ((p[1] & 0xC0) == 0x80) {
      ch = ((p[0] & 0x1F) << 6) | (p[1] & 0x3F);
      p += 2;
    } else {
      ch = p[0];
      p++;
    }
  } else if ((p[0] & 0xF0) == 0xE0) {
    if ((p[1] & 0xC0) == 0x80 && (p[2] & 0xC0) == 0x80) {
      ch = ((p[0] & 0x0F) << 12) | ((p[1] & 0x3F) << 6) | (p[2] & 0x3F);
      p += 3;
    } else {
      ch = p[0];
      p++;
    }
  } else if ((p[0] & 0xF8) == 0xF0) {
    if ((p[1] & 0xC0) == 0x80 && (p[2] & 0xC0) == 0x80 &&
        (p[3] & 0xC0) == 0x80) {
      ch = ((p[0] & 0x07) << 18) | ((p[1] & 0x3F) << 12) | ((p[2] & 0x3F) << 6) |
           (p[3] & 0x3F);
      p += 4;
    } else {
      ch = p[0];
      p++;
    }
  } else if ((p[0] & 0xFC) == 0xF8) {
    if ((p[1] & 0xC0) == 0x80 && (p[2] & 0xC0) == 0x80 &&
        (p[3] & 0xC0) == 0x80 && (p[4] & 0xC0) == 0x80) {
      ch = ((p[0] & 0x03) << 24) | ((p[1] & 0x3F) << 18) |
           ((p[2] & 0x3F) << 12) | ((p[3] & 0x3F) << 6) | (p[4] & 0x3F);
      p += 5;
    } else {
      ch = p[0];
      p++;
    }
  } else if ((p[0] & 0xFE) == 0xFC) {
    if ((p[1] & 0xC0) == 0x80 && (p[2] & 0xC0) == 0x80 &&
        (p[3] & 0xC0) == 0x80 && (p[4] & 0xC0) == 0x80 &&
        (p[5] & 0xC0) == 0x80) {
      ch = ((p[0] & 0x01) << 30) | ((p[1] & 0x3F) << 24) |
           ((p[2] & 0x3F) << 18) | ((p[3] & 0x3F) << 12) | ((p[4] & 0x3F) << 6) |
           (p[5] & 0x3F);
      p += 6;
    } else {
      ch = p[0];
      p++;
    }
  } else {
    ch = p[0];
    p++;
  }
  *c = ch;
  return p;
}
