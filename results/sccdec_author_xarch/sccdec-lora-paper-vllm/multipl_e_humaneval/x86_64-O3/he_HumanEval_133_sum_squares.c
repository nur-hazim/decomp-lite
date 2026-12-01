ull sub_1120(double *x, ull n) {
 ull i, sum = 0;
 for (i = 0; i < n; i++) {
  sum += (ull)ceil(x[i]) * (ull)ceil(x[i]);
 }
 return sum;
}
