int _utf8_decode(unsigned char *in, unsigned int *out, unsigned int *len,
                 unsigned long inlen) {
  unsigned int c;
  c = in[0];
  if ((c & 0xf8) == 0xf0) {
    if (inlen < 4) return 2;
    if ((in[1] & 0xc0) != 0x80) return 2;
    if ((in[2] & 0xc0) != 0x80) return 2;
    if ((in[3] & 0xc0) != 0x80) return 2;
    *len = 4;
    *out = (*out | (c & 0x07)) << 6;
    *out = (*out | (in[1] & 0x3f)) << 6;
    *out = (*out | (in[2] & 0x3f)) << 6;
    *out = (*out | (in[3] & 0x3f));
  } else if ((c & 0xf0) == 0xe0) {
    if (inlen < 3) return 2;
    if ((in[1] & 0xc0) != 0x80) return 2;
    if ((in[2] & 0xc0) != 0x80) return 2;
    *len = 3;
    *out = (*out | (c & 0x0f)) << 6;
    *out = (*out | (in[1] & 0x3f)) << 6;
    *out = (*out | (in[2] & 0x3f));
  } else if ((c & 0xe0) == 0xc0) {
    if (inlen < 2) return 2;
    if ((in[1] & 0xc0) != 0x80) return 2;
    *len = 2;
    *out = (*out | (c & 0x1f)) << 6;
    *out = (*out | (in[1] & 0x3f));
  } else if (c <= 0x7f) {
    *len = 1;
    *out = c;
  } else {
    return 1;
  }
  return 0;
}
