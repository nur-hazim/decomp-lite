int sub_112c(byte *src, int *dst)
{
 byte c1, c2, c3, c4;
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
  if (c2 < 0x80 || c2 > 0xBF)
   return 2;
  if (dst)
   *dst = ((c1 & 0x1F) << 6) | (c2 & 0x3F);
  return 2;
 }
 if (c1 < 0xF0) {
  c2 = src[1];
  if (c1 == 0xE0)
   c3 = 0x9F;
  else if (c1 == 0xED)
   c3 = 0xBF;
  else
   c3 = 0xBF;
  if (c2 < 0x80 || c2 > c3)
   return 2;
  c4 = src[2];
  if (c4 < 0x80 || c4 > 0xBF)
   return 2;
  if (dst)
   *dst = ((c1 & 0x0F) << 12) | ((c2 & 0x3F) << 6) | (c4 & 0x3F);
  return 3;
 }
 if (c1 < 0xF5) {
  c2 = src[1];
  if (c1 == 0xF0)
   c3 = 0x8F;
  else if (c1 == 0xF4)
   c3 = 0xBF;
  else
   c3 = 0xBF;
  if (c2 < 0x80 || c2 > c3)
   return 2;
  c4 = src[2];
  if (c4 < 0x80 || c4 > 0xBF)
   return 2;
  c = src[3];
  if (c < 0x80 || c > 0xBF)
   return 2;
  if (dst)
   *dst = ((c1 & 0x0F) << 18) | ((c2 & 0x3F) << 12) | ((c4 & 0x3F) << 6) | (c & 0x3F);
  return 4;
 }
 return 2;
}
