ull sub_10f9(ull *a, ull n) {
 ull i, sum, prod;
 for (i = 0, sum = 0, prod = 1; i < n; i++) {
  sum += a[i];
  prod *= a[i];
 }
 return sum;
}
