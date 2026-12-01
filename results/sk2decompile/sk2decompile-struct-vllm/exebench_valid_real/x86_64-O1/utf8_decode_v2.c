int _utf8_get_char(unsigned char *buf, unsigned long len,
                   unsigned long *bytes_read) {
  int c;
  if (len == 0 || buf[0] == 0) {
    if (bytes_read) *bytes_read = 0;
    return -1;
  }
  if ((buf[0] & 0x80) == 0) {
    if (bytes_read) *bytes_read = 1;
    c = buf[0] & 0x7f;
  } else if ((buf[0] & 0xe0) == 0xc0) {
    if (bytes_read) *bytes_read = 2;
    if (len < 2 || buf[1] == 0) return -1;
    c = ((buf[0] & 0x1f) << 6) | (buf[1] & 0x3f);
  } else if ((buf[0] & 0xf0) == 0xe0) {
    if (bytes_read) *bytes_read = 3;
    if (len < 3 || buf[1] == 0 || buf[2] == 0) return -1;
    c = ((buf[0] & 0x0f) << 12) | ((buf[1] & 0x3f) << 6) | (buf[2] & 0x3f);
  } else if ((buf[0] & 0xf8) == 0xf0) {
    if (bytes_read) *bytes_read = 4;
    if (len < 4 || buf[1] == 0 || buf[2] == 0 || buf[3] == 0) return -1;
    c = ((buf[0] & 0x07) << 15) | ((buf[1] & 0x3f) << 12) |
        ((buf[2] & 0x3f) << 6) | (buf[3] & 0x3f);
  } else {
    if (bytes_read) *bytes_read = 0;
    return -1;
  }
  return c;
}
