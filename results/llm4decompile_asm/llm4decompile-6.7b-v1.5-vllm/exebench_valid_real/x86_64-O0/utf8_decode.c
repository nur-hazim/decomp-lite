int sub_10f9(char *src, int *pos)
{
 int i, c;

 i = *pos;
 if ((unsigned char)src[i] < 0x80) {
  c = src[i];
  i++;
 } else if ((src[i] & 0xe0) == 0xc0) {
  c = ((src[i] & 0x1f) << 6) + (src[i + 1] & 0x3f);
  i += 2;
 } else if ((src[i] & 0xf0) == 0xe0) {
  c = ((src[i] & 0x0f) << 12) + ((src[i + 1] & 0x3f) << 6) + (src[i + 2] & 0x3f);
  i += 3;
 } else if ((src[i] & 0xf8) == 0xf0) {
  c = ((src[i] & 0x07) << 18) + ((src[i + 1] & 0x3f) << 12) + ((src[i + 2] & 0x3f) << 6) + (src[i + 3] & 0x3f);
  i += 4;
 } else if ((src[i] & 0xfc) == 0xf8) {
  c = ((src[i] & 0x03) << 24) + ((src[i + 1] & 0x3f) << 18) + ((src[i + 2] & 0x3f) << 12) + ((src[i + 3] & 0x3f) << 6) + (src[i + 4] & 0x3f);
  i += 5;
 } else if ((src[i] & 0xfe) == 0xfc) {
  c = ((src[i] & 0x01) << 30) + ((src[i + 1] & 0x3f) << 24) + ((src[i + 2] & 0x3f) << 18) + ((src[i + 3] & 0x3f) << 12) + ((src[i + 4] & 0x3f) << 6) + (src[i + 5] & 0x3f);
  i += 6;
 } else {
  c = 0x3f;
  i++;
 }
 *pos = i;
 return c;
}
