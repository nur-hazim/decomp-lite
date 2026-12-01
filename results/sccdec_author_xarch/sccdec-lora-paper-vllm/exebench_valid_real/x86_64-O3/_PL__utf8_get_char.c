uchar *
utf8_to_ucs2(uchar *s, uchar *p)
{
 uchar c = *s;
 if ((c & 0xe0) == 0xc0) {
  if ((s[1] & 0xc0) != 0x80)
   goto bad;
  *p = ((c & 0x1f) << 6) | (s[1] & 0x3f);
  s += 2;
 } else if ((c & 0xf0) == 0xe0) {
  if ((s[1] & 0xc0) != 0x80 || (s[2] & 0xc0) != 0x80)
   goto bad;
  *p = ((c & 0x0f) << 12) | ((s[1] & 0x3f) << 6) | (s[2] & 0x3f);
  s += 3;
 } else if ((c & 0xf8) == 0xf0) {
  if ((s[1] & 0xc0) != 0x80 || (s[2] & 0xc0) != 0x80 || (s[3] & 0xc0) != 0x80)
   goto bad;
  *p = ((c & 0x07) << 18) | ((s[1] & 0x3f) << 12) | ((s[2] & 0x3f) << 6) | (s[3] & 0x3f);
  s += 4;
 } else if ((c & 0xfc) == 0xf8) {
  if ((s[1] & 0xc0) != 0x80 || (s[2] & 0xc0) != 0x80 || (s[3] & 0xc0) != 0x80 || (s[4] & 0xc0) != 0x80)
   goto bad;
  *p = ((c & 0x03) << 24) | ((s[1] & 0x3f) << 18) | ((s[2] & 0x3f) << 12) | ((s[3] & 0x3f) << 6) | (s[4] & 0x3f);
  s += 5;
 } else if ((c & 0xfe) == 0xfc) {
  if ((s[1] & 0xc0) != 0x80 || (s[2] & 0xc0) != 0x80 || (s[3] & 0xc0) != 0x80 || (s[4] & 0xc0) != 0x80 || (s[5] & 0xc0) != 0x80)
   goto bad;
  *p = ((c & 0x01) << 24) | ((s[1] & 0x3f) << 20) | ((s[2] & 0x3f) << 14) | ((s[3] & 0x3f) << 8) | ((s[4] & 0x3f) << 2) | ((s[5] & 0x3f) >> 4);
  s += 6;
 } else
  goto bad;
 return s;
bad:
 *p = c;
 return s + 1;
}
