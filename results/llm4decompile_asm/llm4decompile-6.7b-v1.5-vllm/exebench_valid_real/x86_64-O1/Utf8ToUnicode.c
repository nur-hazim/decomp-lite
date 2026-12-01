int sub_10f9(char *src, int *dst, int *len, size_t srclen)
{
  int c;

  c = *(unsigned char *)src;
  if ((c & 0xf8) == 0xf0) {
    if (srclen < 4 || (src[1] & 0xc0) != 0x80 || (src[2] & 0xc0) != 0x80 || (src[3] & 0xc0) != 0x80)
      return 2;
    *len = 4;
    *dst = (*dst | (c & 0x07)) << 6;
    *dst = (*dst | (src[1] & 0x3f)) << 6;
    *dst = (*dst | (src[2] & 0x3f)) << 6;
    *dst = (*dst | (src[3] & 0x3f));
  } else if ((c & 0xf0) == 0xe0) {
    if (srclen < 3 || (src[1] & 0xc0) != 0x80 || (src[2] & 0xc0) != 0x80)
      return 2;
    *len = 3;
    *dst = (*dst | (c & 0x0f)) << 6;
    *dst = (*dst | (src[1] & 0x3f)) << 6;
    *dst = (*dst | (src[2] & 0x3f));
  } else if ((c & 0xe0) == 0xc0) {
    if (srclen < 2 || (src[1] & 0xc0) != 0x80)
      return 2;
    *len = 2;
    *dst = (*dst | (c & 0x1f)) << 6;
    *dst = (*dst | (src[1] & 0x3f));
  } else if (c & 0x80) {
    return 1;
  } else {
    *len = 1;
    *dst = c;
  }
  return 0;
}
