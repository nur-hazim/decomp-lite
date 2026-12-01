int _utf8_get_char(unsigned char *str, int *i) {
  int c = str[*i];
  int ret;
  if (c >= 0) {
    ret = c;
    (*i)++;
  } else if ((c & 0xe0) == 0xc0) {
    ret = ((c & 0x1f) << 6) + (str[*i + 1] & 0x3f);
    (*i) += 2;
  } else if ((c & 0xf0) == 0xe0) {
    ret = ((c & 0x0f) << 12) + ((str[*i + 1] & 0x3f) << 6) +
          (str[*i + 2] & 0x3f);
    (*i) += 3;
  } else if ((c & 0xf8) == 0xf0) {
    ret = ((c & 0x07) << 18) + ((str[*i + 1] & 0x3f) << 12) +
          ((str[*i + 2] & 0x3f) << 6) + (str[*i + 3] & 0x3f);
    (*i) += 4;
  } else if ((c & 0xfc) == 0xf8) {
    ret = ((c & 0x03) << 24) + ((str[*i + 1] & 0x3f) << 18) +
          ((str[*i + 2] & 0x3f) << 12) + ((str[*i + 3] & 0x3f) << 6) +
          (str[*i + 4] & 0x3f);
    (*i) += 5;
  } else if ((c & 0xfe) == 0xfc) {
    ret = ((c & 0x01) << 30) + ((str[*i + 1] & 0x3f) << 24) +
          ((str[*i + 2] & 0x3f) << 18) + ((str[*i + 3] & 0x3f) << 12) +
          ((str[*i + 4] & 0x3f) << 6) + (str[*i + 5] & 0x3f);
    (*i) += 6;
  } else {
    ret = 63;
    (*i)++;
  }
  return ret;
}
