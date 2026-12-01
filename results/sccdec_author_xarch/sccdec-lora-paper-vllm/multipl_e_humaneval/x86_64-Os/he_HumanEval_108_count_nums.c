ull sub_10f9(ull *A, ull n) {
 ull i, j, k, l, m, o, p, q, r, s, t;
 i = 0;
 j = 0;
 while (i != n) {
  if (A[i] > 0) {
   j++;
  } else if (A[i] < 0) {
   k = -A[i];
   l = 0;
   while (k > 0) {
    l += k % 10;
    k /= 10;
   }
   if (l > A[i]) {
    j++;
   }
  }
  i++;
 }
 return j;
}
