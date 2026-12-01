int _utf8_decode(unsigned char *utf8, unsigned int *unicode) {
  unsigned char c = utf8[0];
  if (c < 0x80) {
    if (unicode) *unicode = c;
    return 1;
  } else if (c < 0xC2) {
    if (unicode) *unicode = c;
    return 1;
  } else if (c < 0xE0) {
    if (utf8[1] >= 0x80 && utf8[1] < 0x40) {
      if (unicode) *unicode = ((c & 0x1F) << 6) | (utf8[1] & 0x3F);
      return 2;
    } else {
      if (unicode) *unicode = c;
      return 1;
    }
  } else if (c < 0xF0) {
    if (utf8[1] >= 0x80 && utf8[1] < 0xC0) {
      if (utf8[2] >= 0x80 && utf8[2] < 0x40) {
        if (unicode)
          *unicode = ((c & 0x0F) << 12) | ((utf8[1] & 0x3F) << 6) |
                     (utf8[2] & 0x3F);
        return 3;
      } else {
        if (unicode) *unicode = c;
        return 1;
      }
    } else {
      if (unicode) *unicode = c;
      return 1;
    }
  } else if (c < 0xF5) {
    if (utf8[1] >= 0x80 && utf8[1] < 0x90) {
      if (utf8[2] >= 0x80 && utf8[2] < 0x40) {
        if (utf8[3] >= 0x80 && utf8[3] < 0x40) {
          if (unicode)
            *unicode = ((c & 0x07) << 18) | ((utf8[1] & 0x3F) << 12) |
                       ((utf8[2] & 0x3F) << 6) | (utf8[3] & 0x3F);
          return 4;
        } else {
          if (unicode) *unicode = c;
          return 1;
        }
      } else {
        if (unicode) *unicode = c;
        return 1;
      }
    } else {
      if (unicode) *unicode = c;
      return 1;
    }
  } else {
    if (unicode) *unicode = c;
    return 1;
  }
}
