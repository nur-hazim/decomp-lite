unsigned int FUN_00101100(unsigned char *buf, int *pos) {
  int i = *pos;
  unsigned int c = buf[i];
  unsigned int ret;
  if (c < 0x80) {
    ret = c;
    i++;
  } else if ((c & 0xe0) == 0xc0) {
    ret = c & 0x1f;
    ret <<= 6;
    ret += buf[i + 1] & 0x3f;
    i += 2;
  } else if ((c & 0xf0) == 0xe0) {
    ret = c & 0x0f;
    ret <<= 12;
    ret += (buf[i + 1] & 0x3f) << 6;
    ret += buf[i + 2] & 0x3f;
    i += 3;
  } else if ((c & 0xf8) == 0xf0) {
    ret = c & 0x07;
    ret <<= 18;
    ret += (buf[i + 1] & 0x3f) << 12;
    ret += (buf[i + 2] & 0x3f) << 6;
    ret += buf[i + 3] & 0x3f;
    i += 4;
  } else if ((c & 0xfc) == 0xf8) {
    ret = c & 0x03;
    ret <<= 24;
    ret += (buf[i + 1] & 0x3f) << 18;
    ret += (buf[i + 2] & 0x3f) << 12;
    ret += (buf[i + 3] & 0x3f) << 6;
    ret += buf[i + 4] & 0x3f;
    i += 5;
  } else if ((c & 0xfe) == 0xfc) {
    ret = c & 0x01;
    ret <<= 30;
    ret += (buf[i + 1] & 0x3f) << 24;
    ret += (buf[i + 2] & 0x3f) << 18;
    ret += (buf[i + 3] & 0x3f) << 12;
    ret += (buf[i + 4] & 0x3f) << 6;
    ret += buf[i + 5] & 0x3f;
    i += 6;
  } else {
    ret = 0x3f;
    i++;
  }
  *pos = i;
  return ret;
}
