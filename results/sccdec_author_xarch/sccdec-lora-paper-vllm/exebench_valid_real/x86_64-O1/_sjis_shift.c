uchar sub_112e(uchar *a, uchar *b) {
  uchar c, d, e, f;
 c = *a;
 d = *b;
 e = (d < 158) ? 128 : 0;
 f = (c < 160) ? 128 : 0;
 c -= (d < 158) ? 176 : 128;
 d -= (d < 158) ? 31 : 127;
 *a = (c << 1) - e;
 *b = d;
 return e;
}
