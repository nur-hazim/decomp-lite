uchar *
utf8_to_ucs2(uchar *s, uchar *p)
{
 uchar c = *s;
 uchar d;

 if ((c & 0xe0) == 0xc0) {
  if ((d = *++s) & 0xc0) {
   *p = (c & 0x1f) << 6 | (d & 0x3f);
   s++;
  }
 } else if ((c & 0xf0) == 0xe0) {
  if ((d = *++s) & 0xc0) {
   if ((d = *++s) & 0xc0) {
    *p = (c & 0x0f) << 12 | (d & 0x3f) << 6 | (*++s & 0x3f);
    s++;
   }
  }
 } else if ((c & 0xf8) == 0xf0) {
  if ((d = *++s) & 0xc0) {
   if ((d = *++s) & 0xc0) {
    if ((d = *++s) & 0xc0) {
     *p = (c & 0x07) << 18 | (d & 0x3f) << 12 |
      (*++s & 0x3f) << 6 | (*++s & 0x3f);
     s++;
    }
   }
  }
 } else if ((c & 0xfe) == 0xfc) {
  if ((d = *++s) & 0xc0) {
   if ((d = *++s) & 0xc0) {
    if ((d = *++s) & 0xc0) {
     if ((d = *++s) & 0xc0) {
      *p = (c & 0x03) << 24 | (d & 0x3f) << 18 |
       (*++s & 0x3f) << 12 | (*++s & 0x3f) << 6 |
       (*++s & 0x3f);
      s++;
     }
    }
   }
  }
 } else {
  *p = c;
 }
 return s;
}
