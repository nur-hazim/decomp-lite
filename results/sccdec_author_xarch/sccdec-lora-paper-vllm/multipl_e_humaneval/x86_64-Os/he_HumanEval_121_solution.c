ull sub_10f9(ull *a, ull n) {
 ull i, sum = 0;
 for (i = 0; i < n; i += 2) {
  if (a[i] % 2) {
   sum += a[i];
  }
 }
 return sum;
}
