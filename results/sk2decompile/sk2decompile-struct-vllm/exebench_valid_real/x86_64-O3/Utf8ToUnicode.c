int _utf8_decode(unsigned char *in, unsigned int *out, unsigned int *bytes,
                 unsigned long len) {
  if ((in[0] & 0xf8) == 0xf0) {
    if (len < 4) return 2;
    if ((in[1] & 0xc0) != 0x80) return 2;
    if ((in[2] & 0xc0) != 0x80) return 2;
    if ((in[3] & 0xc0) != 0x80) return 2;
    *bytes = 4;
    *out = (*out << 6) | (in[0] & 0x07);
    *out = (*out << 6) | (in[1] & 0x3f);
    *out = (*out << 6) | (in[2] & 0x3f);
    *out = (*out << 6) | (in[3] & 0x3f);
  } else if ((in[0] & 0xf0) == 0xe0) {
    if (len < 3) return 2;
    if ((in[1] & 0xc0) != 0x80) return 2;
    if ((in[2] & 0xc0) != 0x80) return 2;
    *bytes = 3;
    *out = (*out << 6) | (in[0] & 0x0f);
    *out = (*out << 6) | (in[1] & 0x3f);
    *out = (*out << 6) | (in[2] & 0x3f);
  } else if ((in[0] & 0xe0) == 0xc0) {
    if (len < 2) return 2;
    if ((in[1] & 0xc0) != 0x80) return 2;
    *bytes = 2;
    *out = (*out << 6) | (in[0] & 0x1f);
    *out = (*out << 6) | (in[1] & 0x3f);
  } else if ((in[0] & 0x80) == 0x00) {
    *bytes = 1;
    *out = in[0];
  } else {
    return 1;
  }
  return 0;
}
