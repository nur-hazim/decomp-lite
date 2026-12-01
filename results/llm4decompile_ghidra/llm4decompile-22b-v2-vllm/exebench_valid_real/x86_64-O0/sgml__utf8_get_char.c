const char *
utf8_decode(const char *utf8, int *ucp)
{

 if ((*utf8 & 0xe0) == 0xc0 && (*(utf8 + 1) & 0xc0) == 0x80) {
  *ucp = ((*utf8 & 0x1f) << 6) | (*(utf8 + 1) & 0x3f);
  utf8 += 2;
 } else if ((*utf8 & 0xf0) == 0xe0 && (*(utf8 + 1) & 0xc0) == 0x80 &&
     (*(utf8 + 2) & 0xc0) == 0x80) {
  *ucp = ((*utf8 & 0x0f) << 12) | ((*(utf8 + 1) & 0x3f) << 6) |
   (*(utf8 + 2) & 0x3f);
  utf8 += 3;
 } else if ((*utf8 & 0xf8) == 0xf0 && (*(utf8 + 1) & 0xc0) == 0x80 &&
     (*(utf8 + 2) & 0xc0) == 0x80 && (*(utf8 + 3) & 0xc0) == 0x80) {
  *ucp = ((*utf8 & 0x07) << 18) | ((*(utf8 + 1) & 0x3f) << 12) |
   ((*(utf8 + 2) & 0x3f) << 6) | (*(utf8 + 3) & 0x3f);
  utf8 += 4;
 } else if ((*utf8 & 0xfc) == 0xf8 && (*(utf8 + 1) & 0xc0) == 0x80 &&
     (*(utf8 + 2) & 0xc0) == 0x80 && (*(utf8 + 3) & 0xc0) == 0x80 &&
     (*(utf8 + 4) & 0xc0) == 0x80) {
  *ucp = ((*utf8 & 0x03) << 24) | ((*(utf8 + 1) & 0x3f) << 18) |
   ((*(utf8 + 2) & 0x3f) << 12) | ((*(utf8 + 3) & 0x3f) << 6) |
   (*(utf8 + 4) & 0x3f);
  utf8 += 5;
 } else if ((*utf8 & 0xfe) == 0xfc && (*(utf8 + 1) & 0xc0) == 0x80 &&
     (*(utf8 + 2) & 0xc0) == 0x80 && (*(utf8 + 3) & 0xc0) == 0x80 &&
     (*(utf8 + 4) & 0xc0) == 0x80 && (*(utf8 + 5) & 0xc0) == 0x80) {
  *ucp = ((*utf8 & 0x01) << 30) | ((*(utf8 + 1) & 0x3f) << 24) |
   ((*(utf8 + 2) & 0x3f) << 18) | ((*(utf8 + 3) & 0x3f) << 12) |
   ((*(utf8 + 4) & 0x3f) << 6) | (*(utf8 + 5) & 0x3f);
  utf8 += 6;
 } else {
  *ucp = *utf8++;
 }

 return utf8;
}
