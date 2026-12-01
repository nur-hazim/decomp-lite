uchar sub_10f9(uchar *a, uchar b, uchar *c) {
 uchar i, j;
 j = 0;
 for (i = 0; i < b; i++) {
  j += c[i];
 }
 *a = j;
 return j;
}
