int _utf8_decode(unsigned char *in, unsigned int *out, unsigned int *bytes,
                 unsigned long len) {
  if ((in[0] & 0xf8) == 0xf0) {
    if (len < 4 || (in[1] & 0xc0) != 0x80 || (in[2] & 0xc0) != 0x80 ||
        (in[3] & 0xc0) != 0x80)
      return 2;
    *bytes = 4;
    *out |= in[0] & 0x07;
    *out <<= 6;
    *out |= in[1] & 0x3f;
    *out <<= 6;
    *out |= in[2] & 0x3f;
    *out <<= 6;
    *out |= in[3] & 0x3f;
  } else if ((in[0] & 0xf0) == 0xe0) {
    if (len < 3 || (in[1] & 0xc0) != 0x80 || (in[2] & 0xc0) != 0x80) return 2;
    *bytes = 3;
    *out |= in[0] & 0x0f;
    *out <<= 6;
    *out |= in[1] & 0x3f;
    *out <<= 6;
    *out |= in[2] & 0x3f;
  } else if ((in[0] & 0xe0) == 0xc0) {
    if (len < 2 || (in[1] & 0xc0) != 0x80) return 2;
    *bytes = 2;
    *out |= in[0] & 0x1f;
    *out <<= 6;
    *out |= in[1] & 0x3f;
  } else if ((in[0] & 0xe0) == 0x00) {
    *bytes = 1;
    *out = in[0];
  } else {
    return 1;
  }
  return 0;
}
