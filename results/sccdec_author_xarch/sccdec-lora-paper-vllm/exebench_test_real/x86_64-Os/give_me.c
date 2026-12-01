uchar sub_10f9(uchar *a0, uchar *a1) {
 uchar i;
 for (i = 0; i < 256; i++) {
  if (a1[i] == 0) {
   a1[i] = 1;
   return i;
  }
 }
 return -1;
}
