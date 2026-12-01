int sub_10f9(int32 a0, int32 *a1) {
 a1[0] = a1[1] = a1[2] = 0;
 if (a0 & 1) {
  if (a0 % 3 != 0) {
   if (a0 % 5 != 0) {
    return 1;
   }
  }
 }
 if (a0 < 2) {
  return 1;
 }
 a1[0]++;
 a0 >>= 1;
 while (a0 > 1) {
  if (a0 & 1) {
   break;
  }
  a1[1]++;
  a0 /= 3;
 }
 while (a0 > 1) {
  if (a0 % 3 != 0) {
   break;
  }
  a1[2]++;
  a0 /= 5;
 }
 if (a0 != 1) {
  return 1;
 }
 return 0;
}
