uchar sub_10f9(uchar a, uchar b, uchar *c) {
 uchar d;
 d = b - a;
 if (d == 8) {
  *c = 116;
 } else {
  *c = 102;
 }
 return d;
}
