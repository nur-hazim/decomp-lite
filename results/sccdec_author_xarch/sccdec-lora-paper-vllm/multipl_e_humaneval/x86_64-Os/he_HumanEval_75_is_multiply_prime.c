uchar sub_10f9(long a0) {
 uchar a1;
 long v0;
 long v1;
 a1 = 0;
 v0 = 2;
 v1 = a0;
 if (v1 > 7) {
  while (1) {
   if (v1 % v0) {
    v0 += 1;
   } else {
    a1 += 1;
    v1 /= v0;
   }
   if (v0 * v0 > v1) {
    break;
   }
  }
  if (v1 > 1) {
   a1 += 1;
  }
 }
 return a1 == 3;
}
