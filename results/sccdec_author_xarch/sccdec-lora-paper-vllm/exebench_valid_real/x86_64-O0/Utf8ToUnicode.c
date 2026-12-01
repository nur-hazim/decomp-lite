uchar sub_10f9(char *src, uchar *dst, uchar *len, size_t srclen) {
 uchar c;
 c = src[0];
 if ((c & 0xF8) == 0xF0) {
  if (srclen < 4 || (src[1] & 0xC0) != 0x80 || (src[2] & 0xC0) != 0x80 || (src[3] & 0xC0) != 0x80)
   return 2;
  *len = 4;
  *dst |= c & 0x07;
  *dst <<= 6;
  c = src[1];
  *dst |= c & 0x3F;
  *dst <<= 6;
  c = src[2];
  *dst |= c & 0x3F;
  *dst <<= 6;
  c = src[3];
  *dst |= c & 0x3F;
 } else if ((c & 0xF0) == 0xE0) {
  if (srclen < 3 || (src[1] & 0xC0) != 0x80 || (src[2] & 0xC0) != 0x80)
   return 2;
  *len = 3;
  *dst |= c & 0x0F;
  *dst <<= 6;
  c = src[1];
  *dst |= c & 0x3F;
  *dst <<= 6;
  c = src[2];
  *dst |= c & 0x3F;
 } else if ((c & 0xE0) == 0xC0) {
  if (srclen < 2 || (src[1] & 0xC0) != 0x80)
   return 2;
  *len = 2;
  *dst |= c & 0x1F;
  *dst <<= 6;
  c = src[1];
  *dst |= c & 0x3F;
 } else if (c < 0x80) {
  *len = 1;
  *dst = c;
 } else
  return 1;
 return 0;
}
