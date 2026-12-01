int
utf8_to_uc(const char *src, uint32_t *dst)
{
  unsigned char a, b, c, d;

  a = (unsigned char)src[0];

  if (a < 0x80) {
    if (dst)
      *dst = a;
    return 1;
  }

  if (a < 0xc2)
    goto err;
  if (a < 0xe0) {
    b = (unsigned char)src[1];
    if (b < 0x80 || b >= 0xc0)
      goto err;
    if (dst)
      *dst = ((a & 0x1f) << 6) | (b & 0x3f);
    return 2;
  }
  if (a < 0xf0) {
    b = (unsigned char)src[1];
    if (b < 0x80 || b >= (a == 0xe0 ? 0xa0 : 0xe0 == 0xed ? 0xa0 : 0xc0))
      goto err;
    c = (unsigned char)src[2];
    if (c < 0x80 || c >= 0xc0)
      goto err;
    if (dst)
      *dst = ((a & 0x0f) << 12) | ((b & 0x3f) << 6) | (c & 0x3f);
    return 3;
  }
  if (a < 0xf5) {
    b = (unsigned char)src[1];
    if (b < 0x80 || b >= (a == 0xf0 ? 0x90 : a == 0xf4 ? 0x90 : 0xc0))
      goto err;
    c = (unsigned char)src[2];
    if (c < 0x80 || c >= 0xc0)
      goto err;
    d = (unsigned char)src[3];
    if (d < 0x80 || d >= 0xc0)
      goto err;
    if (dst)
      *dst = ((a & 0x07) << 18) | ((b & 0x3f) << 12) | ((c & 0x3f) << 6) | (d & 0x3f);
    return 4;
  }

err:
  if (dst)
    *dst = -a;
  return 1;
}
