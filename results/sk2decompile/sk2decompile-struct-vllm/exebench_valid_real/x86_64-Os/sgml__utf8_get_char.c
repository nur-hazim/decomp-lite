unsigned char *FUN_001010f9(unsigned char *src, unsigned int *dst) {
  unsigned int val = 0;
  unsigned char c;
  c = *src++;
  if ((c & 0xe0) == 0xc0) {
    if ((*src & 0xc0) != 0x80) {
      goto invalid;
    }
    val = c & 0x1f;
    val <<= 6;
    val |= *src++ & 0x3f;
  } else if ((c & 0xf0) == 0xe0) {
    if ((*src & 0xc0) != 0x80) {
      goto invalid;
    }
    val = c & 0x0f;
    val <<= 12;
    val |= (*src++ & 0x3f) << 6;
    val |= *src++ & 0x3f;
  } else if ((c & 0xf8) == 0xf0) {
    if ((*src & 0xc0) != 0x80) {
      goto invalid;
    }
    val = c & 0x07;
    val <<= 18;
    val |= (*src++ & 0x3f) << 12;
    val |= (*src++ & 0x3f) << 6;
    val |= *src++ & 0x3f;
  } else if ((c & 0xfc) == 0xf8) {
    if ((*src & 0xc0) != 0x80) {
      goto invalid;
    }
    val = c & 0x03;
    val <<= 24;
    val |= (*src++ & 0x3f) << 18;
    val |= (*src++ & 0x3f) << 12;
    val |= (*src++ & 0x3f) << 6;
    val |= *src++ & 0x3f;
  } else if ((c & 0xfe) == 0xfc) {
    if ((*src & 0xc0) != 0x80) {
      goto invalid;
    }
    val = c & 0x01;
    val <<= 30;
    val |= (*src++ & 0x3f) << 24;
    val |= (*src++ & 0x3f) << 18;
    val |= (*src++ & 0x3f) << 12;
    val |= (*src++ & 0x3f) << 6;
    val |= *src++ & 0x3f;
  } else {
    goto invalid;
  }
  *dst = val;
  return src;
invalid:
  *dst = val;
  return src - 1;
}
