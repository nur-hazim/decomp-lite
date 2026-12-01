int sub_10f9(char *src, int *dst, int *len, size_t srclen) {
 int ret = 0;

 if ((src[0] & 0xf8) == 0xf0) {
  if (srclen < 4) {
   ret = 2;
  } else if ((src[1] & 0xc0) != 0x80 || (src[2] & 0xc0) != 0x80 || (src[3] & 0xc0) != 0x80) {
   ret = 2;
  } else {
   *len = 4;
   *dst = (*dst | (src[0] & 0x07)) << 6;
   *dst = (*dst | (src[1] & 0x3f)) << 6;
   *dst = (*dst | (src[2] & 0x3f)) << 6;
   *dst = (*dst | (src[3] & 0x3f));
   ret = 0;
  }
 } else if ((src[0] & 0xf0) == 0xe0) {
  if (srclen < 3) {
   ret = 2;
  } else if ((src[1] & 0xc0) != 0x80 || (src[2] & 0xc0) != 0x80) {
   ret = 2;
  } else {
   *len = 3;
   *dst = (*dst | (src[0] & 0x0f)) << 6;
   *dst = (*dst | (src[1] & 0x3f)) << 6;
   *dst = (*dst | (src[2] & 0x3f));
   ret = 0;
  }
 } else if ((src[0] & 0xe0) == 0xc0) {
  if (srclen < 2) {
   ret = 2;
  } else if ((src[1] & 0xc0) != 0x80) {
   ret = 2;
  } else {
   *len = 2;
   *dst = (*dst | (src[0] & 0x1f)) << 6;
   *dst = (*dst | (src[1] & 0x3f));
   ret = 0;
  }
 } else if (src[0] & 0x80) {
  ret = 2;
 } else {
  *len = 1;
  *dst = src[0];
  ret = 0;
 }

 return ret;
}
