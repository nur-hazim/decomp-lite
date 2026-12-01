uchar sub_1160(uchar *a, uchar *b) {
  uchar c, d, e, f, g, h;
 c = *a;
 d = *b;
 e = (d < 158) ? 0 : 1;
 f = (c < 160) ? 112 : 96;
 g = (d < 158) ? 31 : 0;
 h = d - f;
 *a = (c - f) * 2 - e;
 *b = d - g;
 return h;
}
