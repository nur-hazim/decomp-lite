unsigned char *FUN_001010f9(unsigned char *src, unsigned int *dst) {
  unsigned int c;
  c = *src++;
  if ((c & 0xe0) == 0xc0) {
    if ((src[0] & 0xc0) == 0x80) {
      c = ((c & 0x1f) << 6) | (src[0] & 0x3f);
      src++;
    } else {
      goto invalid;
    }
  } else if ((c & 0xf0) == 0xe0) {
    if ((src[0] & 0xc0) == 0x80 && (src[1] & 0xc0) == 0x80) {
      c = ((c & 0x0f) << 12) | ((src[0] & 0x3f) << 6) | (src[1] & 0x3f);
      src += 2;
    } else {
      goto invalid;
    }
  } else if ((c & 0xf8) == 0xf0) {
    if ((src[0] & 0xc0) == 0x80 && (src[1] & 0xc0) == 0x80 &&
        (src[2] & 0xc0) == 0x80) {
      c = ((c & 0x07) << 18) | ((src[0] & 0x3f) << 12) | ((src[1] & 0x3f) << 6) |
          (src[2] & 0x3f);
      src += 3;
    } else {
      goto invalid;
    }
  } else if ((c & 0xfc) == 0xf8) {
    if ((src[0] & 0xc0) == 0x80 && (src[1] & 0xc0) == 0x80 &&
        (src[2] & 0xc0) == 0x80 && (src[3] & 0xc0) == 0x80 &&
        (src[4] & 0xc0) == 0x80) {
      c = ((c & 0x03) << 24) | ((src[0] & 0x3f) << 18) |
          ((src[1] & 0x3f) << 12) | ((src[2] & 0x3f) << 6) | (src[3] & 0x3f);
      src += 4;
    } else {
      goto invalid;
    }
  } else {
    goto invalid;
  }
  *dst = c;
  return src;
invalid:
  src--;
  *dst = c;
  return src;
}
