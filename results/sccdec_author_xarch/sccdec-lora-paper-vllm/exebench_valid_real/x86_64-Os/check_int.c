uchar sub_10f9(uchar a, uchar b, uchar *c) {
 uchar d;
 d = b - a;
 if (d == 4) {
  *c = 't';
 } else {
  *c = 'f';
 }
 return d;
}
