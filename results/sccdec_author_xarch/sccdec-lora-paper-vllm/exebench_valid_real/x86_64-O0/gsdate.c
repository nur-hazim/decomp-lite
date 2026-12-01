uchar sub_10f9(int a0, int a1, int a2, uchar *a3) {
 uchar v4;
 a2 += 100;
 if (a1 > 2) {
  a1 -= 3;
 } else {
  a1 += 9;
  a2--;
 }
 a2 *= 1557;
 a2 /= 4;
 a1 *= 153;
 a1 += 2;
 a1 /= 10;
 v4 = a2 + a1 + a0;
 v4 -= 3570;
 if (v4 > 59) {
  v4--;
 }
 *a3 = v4;
}
