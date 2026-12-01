uchar sub_1160(uchar *a, uchar *b) {
 uchar t;
 t = *a;
 *a = -*b;
 *b = t;
 return 0;
}
