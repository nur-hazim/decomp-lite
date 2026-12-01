int
utf8_to_uc(const char *src, uint32_t *dst)
{
  unsigned char ch;
  int len;

  ch = (unsigned char)src[0];
  if (ch >= 0x80) {
    if (ch < 0xc2) {
      if (dst)
 *dst = 0xffffffff;
      return 1;
    }
    if (ch < 0xe0) {
      if ((unsigned char)(src[1] + 0x80) >= 0x40) {
 if (dst)
   *dst = 0xffffffff;
 return 1;
      }
      if (dst)
 *dst = ((ch & 0x1f) << 6) | (src[1] & 0x3f);
      return 2;
    }
    if (ch < 0xf0) {
      if ((unsigned char)(src[1] + 0x80) >= 0x40
   || (unsigned char)(src[2] + 0x80) >= 0x40) {
 if (dst)
   *dst = 0xffffffff;
 return 1;
      }
      if (dst)
 *dst = ((ch & 0x0f) << 12)
        | ((src[1] & 0x3f) << 6)
        | (src[2] & 0x3f);
      return 3;
    }
    if (ch < 0xf5) {
      if ((ch == 0xf0 && (unsigned char)(src[1] + 0x80) >= 0x90)
   || (ch == 0xf4 && (unsigned char)(src[1] + 0x80) >= 0x90)
   || (unsigned char)(src[1] + 0x80) >= 0x40
   || (unsigned char)(src[2] + 0x80) >= 0x40
   || (unsigned char)(src[3] + 0x80) >= 0x40) {
 if (dst)
   *dst = 0xffffffff;
 return 1;
      }
      if (dst)
 *dst = ((ch & 0x07) << 18)
        | ((src[1] & 0x3f) << 12)
        | ((src[2] & 0x3f) << 6)
        | (src[3] & 0x3f);
      return 4;
    }
    if (dst)
      *dst = 0xffffffff;
    return 1;
  }
  if (dst)
    *dst = ch;
  return 1;
}
