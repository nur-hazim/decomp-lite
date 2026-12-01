int sub_10f9(char *src, int *dst, int *len, size_t srclen)
{
  char c;

  c = src[0];
  if ((c & 0xf8) == 0xf0) {
    if (srclen < 4 || (src[1] & 0xc0) != 0x80 || (src[2] & 0xc0) != 0x80 || (src[3] & 0xc0) != 0x80)
      return 2;
    *len = 4;
    *dst |= c & 0x07;
    *dst <<= 6;
    c = src[1];
    *dst |= c & 0x3f;
    *dst <<= 6;
    c = src[2];
    *dst |= c & 0x3f;
    *dst <<= 6;
    c = src[3];
    *dst |= c & 0x3f;
  } else if ((c & 0xf0) == 0xe0) {
    if (srclen < 3 || (src[1] & 0xc0) != 0x80 || (src[2] & 0xc0) != 0x80)
      return 2;
    *len = 3;
    *dst |= c & 0x0f;
    *dst <<= 6;
    c = src[1];
    *dst |= c & 0x3f;
    *dst <<= 6;
    c = src[2];
    *dst |= c & 0x3f;
  } else if ((c & 0xe0) == 0xc0) {
    if (srclen < 2 || (src[1] & 0xc0) != 0x80)
      return 2;
    *len = 2;
    *dst |= c & 0x1f;
    *dst <<= 6;
    c = src[1];
    *dst |= c & 0x3f;
  } else if (c >= 0) {
    *len = 1;
    *dst = c;
  } else
    return 1;
  return 0;
}
