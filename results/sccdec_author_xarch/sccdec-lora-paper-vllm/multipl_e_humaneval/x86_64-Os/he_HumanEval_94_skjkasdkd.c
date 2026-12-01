ull sub_10f9(ull *A, ull to) {
 ull i, j, k, m, n, p, q, r, s, t;
 i = 0;
 j = -1;
 k = 3;
 while (i != to) {
  n = A[i];
  if (n < 2) {
   i += 1;
   continue;
  }
  if (n == 2 || n == 3) {
   if (j == -1 || n < j)
    j = n;
   i += 1;
   continue;
  }
  if (n % 2 == 0) {
   i += 1;
   continue;
  }
  m = k;
  p = m * m;
  while (p <= n) {
   if (n % p == 0) {
    i += 1;
    break;
   }
   m += 2;
   p = m * m;
  }
  if (p > n) {
   if (j == -1 || n < j)
    j = n;
  }
  i += 1;
 }
 t = 0;
 while (j > 0) {
  r = j % 10;
  t += r;
  j /= 10;
 }
 return t;
}
