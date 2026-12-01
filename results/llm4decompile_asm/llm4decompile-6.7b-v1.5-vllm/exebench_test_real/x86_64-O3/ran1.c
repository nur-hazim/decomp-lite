float sub_1160(int32 *x, int32 y) {
 int32 i, j, k;
 static int32 a[32];
 float z;

 if (y) {
  for (i = 32 - 1; i >= 0; i--) {
   a[i] = *x;
   if (a[i] > 0) {
    j = a[i] * 16805;
    k = j / 2147483647;
    a[i] = j - k * 2147483647;
   } else if (a[i] < 0) {
    j = a[i] * 16805;
    k = j / 2147483647;
    a[i] = j - k * 2147483647;
   } else {
    a[i] = 1;
   }
  }
 }

 if (*x > 0) {
  j = *x * 16805;
  k = j / 2147483647;
  *x = j - k * 2147483647;
 } else if (*x < 0) {
  j = *x * 16805;
  k = j / 2147483647;
  *x = j - k * 2147483647;
 } else {
  *x = 1;
 }

 i = *x / 2147483648;
 *x = a[i];
 a[i] = *x;

 z = (float) *x * 2.3283064365386963e-10;
 if (z > 1.0) {
  z = 1.0;
 }

 return z;
}
