int
utf8_to_ucs4(const char *buf, uint32_t *pwc, int *n, size_t n2)
{
  unsigned char c, c1, c2, c3;

  c = (unsigned char)buf[0];
  if (c >= 0xf8) {
    if (n2 < 4)
      return 2;
    c1 = (unsigned char)buf[1];
    c2 = (unsigned char)buf[2];
    c3 = (unsigned char)buf[3];
    if ((c1 & 0xc0) != 0x80 || (c2 & 0xc0) != 0x80 || (c3 & 0xc0) != 0x80)
      return 2;
    *n = 4;
    *pwc = (uint32_t)c & 0x07;
    *pwc = (*pwc << 6) | (uint32_t)c1 & 0x3f;
    *pwc = (*pwc << 6) | (uint32_t)c2 & 0x3f;
    *pwc = (*pwc << 6) | (uint32_t)c3 & 0x3f;
  } else if (c >= 0xe0) {
    if (n2 < 3)
      return 2;
    c1 = (unsigned char)buf[1];
    c2 = (unsigned char)buf[2];
    if ((c1 & 0xc0) != 0x80 || (c2 & 0xc0) != 0x80)
      return 2;
    *n = 3;
    *pwc = (uint32_t)c & 0x0f;
    *pwc = (*pwc << 6) | (uint32_t)c1 & 0x3f;
    *pwc = (*pwc << 6) | (uint32_t)c2 & 0x3f;
  } else if (c >= 0xc0) {
    if (n2 < 2)
      return 2;
    c1 = (unsigned char)buf[1];
    if ((c1 & 0xc0) != 0x80)
      return 2;
    *n = 2;
    *pwc = (uint32_t)c & 0x1f;
    *pwc = (*pwc << 6) | (uint32_t)c1 & 0x3f;
  } else if (c >= 0x80) {
    return 1;
  } else {
    *n = 1;
    *pwc = (uint32_t)c;
  }
  return 0;
}
