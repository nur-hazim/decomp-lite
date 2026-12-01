ull sub_10f9(ull* A, ull A_len) {
 ull i, j, k, l, m, n, o, p, q, r, s, t, u, v, w, x, y, z;
 ull res = 0;
 ull max = -1;
 for (i = 0; i < A_len; i++) {
  if (A[i] < 2) {
   continue;
  }
  if (A[i] == 2 || A[i] == 3) {
   max = A[i];
   continue;
  }
  if (A[i] % 2 == 0) {
   continue;
  }
  if (A[i] % 3 == 0) {
   continue;
  }
  if (A[i] < 25) {
   max = A[i];
   continue;
  }
  if (A[i] % 5 == 0) {
   continue;
  }
  if (A[i] % 7 == 0) {
   continue;
  }
  for (j = 5; j * j <= A[i]; j += 8) {
   if (A[i] % j == 0) {
    break;
   }
   if (A[i] % (j + 2) == 0) {
    break;
   }
  }
  if (j * j > A[i]) {
   max = A[i];
  }
 }
 if (max > 0) {
  while (max > 0) {
   res += max % 10;
   max /= 10;
  }
 }
 return res;
}
