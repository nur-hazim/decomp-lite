ull sub_10f9(ull *A, ull n) {
 ull i;
 for (i = n - 1; i > 0; --i) {
  if (A[i] < A[i - 1])
   return i - 1;
 }
 return -1;
}
