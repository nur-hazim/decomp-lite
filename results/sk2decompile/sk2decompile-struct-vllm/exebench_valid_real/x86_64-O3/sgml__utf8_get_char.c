unsigned char *_utf8_decode(unsigned char *p, unsigned int *c) {
  unsigned int ch;
  ch = *p++;
  if ((ch & 0xe0) == 0xc0) {
    if ((*p & 0xc0) != 0x80) {
      ch = 0;
    } else {
      ch = ((ch & 0x1f) << 6) | (*p & 0x3f);
      p++;
    }
  } else if ((ch & 0xf0) == 0xe0) {
    if ((p[0] & 0xc0) != 0x80 || (p[1] & 0xc0) != 0x80) {
      ch = 0;
    } else {
      ch = ((ch & 0x0f) << 12) | ((p[0] & 0x3f) << 6) | (p[1] & 0x3f);
      p += 2;
    }
  } else if ((ch & 0xf8) == 0xf0) {
    if ((p[0] & 0xc0) != 0x80 || (p[1] & 0xc0) != 0x80 ||
        (p[2] & 0xc0) != 0x80) {
      ch = 0;
    } else {
      ch = ((ch & 0x07) << 18) | ((p[0] & 0x3f) << 12) | ((p[1] & 0x3f) << 6) |
           (p[2] & 0x3f);
      p += 3;
    }
  } else if ((ch & 0xfc) == 0xf8) {
    if ((p[0] & 0xc0) != 0x80 || (p[1] & 0xc0) != 0x80 ||
        (p[2] & 0xc0) != 0x80 || (p[3] & 0xc0) != 0x80) {
      ch = 0;
    } else {
      ch = ((ch & 0x03) << 24) | ((p[0] & 0x3f) << 18) |
           ((p[1] & 0x3f) << 12) | ((p[2] & 0x3f) << 6) | (p[3] & 0x3f);
      p += 4;
    }
  } else if ((ch & 0xfe) == 0xfc) {
    if ((p[0] & 0xc0) != 0x80 || (p[1] & 0xc0) != 0x80 ||
        (p[2] & 0xc0) != 0x80 || (p[3] & 0xc0) != 0x80 ||
        (p[4] & 0xc0) != 0x80) {
      ch = 0;
    } else {
      ch = ((ch & 0x01) << 30) | ((p[0] & 0x3f) << 24) |
           ((p[1] & 0x3f) << 18) | ((p[2] & 0x3f) << 12) |
           ((p[3] & 0x3f) << 6) | (p[4] & 0x3f);
      p += 5;
    }
  } else {
    ch = 0;
  }
  *c = ch;
  return p;
}
