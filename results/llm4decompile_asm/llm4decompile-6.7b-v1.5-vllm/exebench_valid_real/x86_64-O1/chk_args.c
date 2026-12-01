int sub_10f9(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int *a16) {
 if (((a0 | a3 | a6 | a9) & 3) != 0) {
  return 0;
 }
 if (a1 <= 0 || a2 <= 0 || a7 <= 0 || a10 <= 0 || a4 < 0 || a5 < 0 || a8 < 0 || a11 < 0 || a12 <= 0 || a13 <= 0 || a14 <= 0 || a15 < 0 || a1 + a4 > a1 || a2 + a5 > a2 || a7 + a8 > a7 || a10 + a11 > a10) {
  return 0;
 }
 if (a12 == a0 || a12 == a0 * 2 || a12 == a0 * 4) {
  *a16 = 1;
 } else if (a13 == a5 || a13 == a5 * 2 || a13 == a5 * 4) {
  *a16 = 2;
 } else {
  return 0;
 }
 *a15 = 0;
 return 1;
}
