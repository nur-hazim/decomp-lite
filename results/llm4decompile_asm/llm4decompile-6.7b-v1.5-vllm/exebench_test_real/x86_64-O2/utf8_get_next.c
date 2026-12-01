int sub_1160(unsigned char *src, int *dst)
{
 unsigned char c1, c2, c3, c4;
 int c;

 c1 = src[0];
 if (c1 < 0x80) {
  if (dst)
   *dst = c1;
  return 1;
 }
 if (c1 < 0xC2) {
  if (dst)
   *dst = -c1;
  return 1;
 }
 if (c1 < 0xE0) {
  c2 = src[1];
  if (c2 < 0x80 || c2 > 0x9F) {
   if (dst)
    *dst = -c1;
   return 1;
  }
  if (dst)
   *dst = ((c1 & 0x1F) << 6) | (c2 & 0x3F);
  return 2;
 }
 if (c1 < 0xF0) {
  c2 = src[1];
  if (c2 < 0x80 || c2 > 0xBF) {
   if (dst)
    *dst = -c1;
   return 1;
  }
  c3 = src[2];
  if (c3 < 0x80 || c3 > 0xBF) {
   if (dst)
    *dst = -c1;
   return 1;
  }
  if (dst)
   *dst = ((c1 & 0x0F) << 12) | ((c2 & 0x3F) << 6) | (c3 & 0x3F);
  return 3;
 }
 if (c1 < 0xF5) {
  c2 = src[1];
  if (c2 < 0x80 || c2 > 0x8F) {
   if (dst)
    *dst = -c1;
   return 1;
  }
  c3 = src[2];
  if (c3 < 0x80 || c3 > 0xBF) {
   if (dst)
    *dst = -c1;
   return 1;
  }
  c4 = src[3];
  if (c4 < 0x80 || c4 > 0xBF) {
   if (dst)
    *dst = -c1;
   return 1;
  }
  if (dst)
   *dst = ((c1 & 0x0F) << 18) | ((c2 & 0x3F) << 12) | ((c3 & 0x3F) << 6) | (c4 & 0x3F);
  return 4;
 }
 if (dst)
  *dst = -c1;
 return 1;
}
