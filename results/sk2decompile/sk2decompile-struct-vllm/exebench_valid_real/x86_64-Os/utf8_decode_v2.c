int _utf8_get_char(unsigned char *buf, unsigned long buf_len,
                   unsigned long *len) {
  int c;
  if (buf_len == 0 || buf[0] == 0) {
    if (len) *len = 0;
    return -1;
  }
  if ((buf[0] & 0x80) == 0) {
    if (len) *len = 1;
    c = buf[0] & 0x7f;
  } else if ((buf[0] & 0xe0) == 0xc0) {
    if (len) *len = 2;
    if (buf_len < 2 || buf[1] == 0) return -1;
    c = (buf[0] & 0x1f) << 6;
    c |= buf[1] & 0x3f;
  } else if ((buf[0] & 0xf0) == 0xe0) {
    if (len) *len = 3;
    if (buf_len < 3 || buf[1] == 0 || buf[2] == 0) return -1;
    c = (buf[0] & 0x0f) << 12;
    c |= (buf[1] & 0x3f) << 6;
    c |= buf[2] & 0x3f;
  } else if ((buf[0] & 0xf8) == 0xf0) {
    if (len) *len = 4;
    if (buf_len < 4 || buf[1] == 0 || buf[2] == 0 || buf[3] == 0) return -1;
    c = (buf[0] & 0x07) << 15;
    c |= (buf[1] & 0x3f) << 12;
    c |= (buf[2] & 0x3f) << 6;
    c |= buf[3] & 0x3f;
  } else {
    if (len) *len = 0;
    return -1;
  }
  return c;
}
