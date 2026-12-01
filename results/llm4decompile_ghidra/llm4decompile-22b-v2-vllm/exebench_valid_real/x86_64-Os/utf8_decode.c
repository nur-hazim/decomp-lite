int
UTF82UNICODE(const char *utf8, int *idx)
{
 int i = *idx;
 int c = utf8[i];
 int uc = 0;

 if (c >= 0 && c <= 0x7f) {
  uc = c;
  i++;
 } else if ((c & 0xe0) == 0xc0) {
  uc = ((c & 0x1f) << 6) | (utf8[i + 1] & 0x3f);
  i += 2;
 } else if ((c & 0xf0) == 0xe0) {
  uc = ((c & 0x0f) << 12) | ((utf8[i + 1] & 0x3f) << 6)
    | (utf8[i + 2] & 0x3f);
  i += 3;
 } else if ((c & 0xf8) == 0xf0) {
  uc = ((c & 0x07) << 18) | ((utf8[i + 1] & 0x3f) << 12)
    | ((utf8[i + 2] & 0x3f) << 6) | (utf8[i + 3] & 0x3f);
  i += 4;
 } else if ((c & 0xfc) == 0xf8) {
  uc = ((c & 0x03) << 24) | ((utf8[i + 1] & 0x3f) << 18)
    | ((utf8[i + 2] & 0x3f) << 12) | ((utf8[i + 3] & 0x3f) << 6)
    | (utf8[i + 4] & 0x3f);
  i += 5;
 } else if ((c & 0xfe) == 0xfc) {
  uc = ((c & 0x01) << 30) | ((utf8[i + 1] & 0x3f) << 24)
    | ((utf8[i + 2] & 0x3f) << 18) | ((utf8[i + 3] & 0x3f) << 12)
    | ((utf8[i + 4] & 0x3f) << 6) | (utf8[i + 5] & 0x3f);
  i += 6;
 } else {
  uc = 0x3f;
  i++;
 }

 *idx = i;

 return uc;
}
