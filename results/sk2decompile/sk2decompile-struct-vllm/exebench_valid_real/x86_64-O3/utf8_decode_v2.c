int _utf8_get_char(unsigned char *s, unsigned long len, unsigned long *size) {
  int c;
  if (len == 0 || s[0] == 0) {
    if (size) *size = 0;
    return -1;
  }
  if (s[0] < 0x80) {
    if (size) *size = 1;
    return s[0] & 0x7f;
  }
  if ((s[0] & 0xe0) == 0xc0) {
    if (size) *size = 2;
    if (len < 2 || s[1] == 0) return -1;
    c = (s[0] & 0x1f) << 6;
    c |= s[1] & 0x3f;
    return c;
  }
  if ((s[0] & 0xf0) == 0xe0) {
    if (size) *size = 3;
    if (len < 3 || s[1] == 0 || s[2] == 0) return -1;
    c = (s[0] & 0x0f) << 12;
    c |= (s[1] & 0x3f) << 6;
    c |= s[2] & 0x3f;
    return c;
  }
  if ((s[0] & 0xf8) == 0xf0) {
    if (size) *size = 4;
    if (len < 4 || s[1] == 0 || s[2] == 0 || s[3] == 0) return -1;
    c = (s[0] & 0x07) << 15;
    c |= (s[1] & 0x3f) << 12;
    c |= (s[2] & 0x3f) << 6;
    c |= s[3] & 0x3f;
    return c;
  }
  if (size) *size = 0;
  return -1;
}
