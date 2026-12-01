ull sub_1139(ull *A, ull n) {
 ull i, j, k, m, t;
 ull *B;
 ull x, y;
 bool b;
 m = n.y;
 if (m == 0) {
  B = 0;
  return B;
 }
 B = (ull *)malloc(m * sizeof(ull));
 if (B == 0) {
  return B;
 }
 memcpy(B, A, m * sizeof(ull));
 x = A[0];
 y = A[n.y - 1];
 b = (x + y) % 2 != 0;
 for (i = 1; i < m; i++) {
  t = B[i];
  for (j = i - 1; j >= 0 && B[j] > t; j--) {
   B[j + 1] = B[j];
  }
  if (b) {
   while (j >= 0 && B[j] > t) {
    B[j + 1] = B[j];
    j--;
   }
  } else {
   while (j >= 0 && B[j] < t) {
    B[j + 1] = B[j];
    j--;
   }
  }
  B[j + 1] = t;
 }
 return B;
}
