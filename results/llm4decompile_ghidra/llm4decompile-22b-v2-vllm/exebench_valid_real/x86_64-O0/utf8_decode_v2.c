int
utf8_to_uc(const char *buf, size_t len, size_t *sz)
{
  if (len == 0 || buf[0] == '\0') {
    if (sz != NULL)
      *sz = 0;
    return -1;
  }

  if ((buf[0] & 0x80) == 0) {
    if (sz != NULL)
      *sz = 1;
    return buf[0] & 0x7f;
  }

  if ((buf[0] & 0xe0) == 0xc0) {
    if (sz != NULL)
      *sz = 2;
    if (len < 2 || buf[1] == '\0')
      return -1;
    return ((buf[0] & 0x1f) << 6) | (buf[1] & 0x3f);
  }

  if ((buf[0] & 0xf0) == 0xe0) {
    if (sz != NULL)
      *sz = 3;
    if (len < 3 || buf[1] == '\0' || buf[2] == '\0')
      return -1;
    return ((buf[0] & 0x0f) << 12) | ((buf[1] & 0x3f) << 6) | (buf[2] & 0x3f);
  }

  if ((buf[0] & 0xf8) == 0xf0) {
    if (sz != NULL)
      *sz = 4;
    if (len < 4 || buf[1] == '\0' || buf[2] == '\0' || buf[3] == '\0')
      return -1;
    return ((buf[0] & 0x07) << 15) | ((buf[1] & 0x3f) << 12) | ((buf[2] & 0x3f) << 6) | (buf[3] & 0x3f);
  }

  if (sz != NULL)
    *sz = 0;
  return -1;
}
