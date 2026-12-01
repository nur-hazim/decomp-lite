ull sub_1119(double *x, ull n) {
 ull i, sum = 0;
 for (i = 0; i < n; i++) {
  sum += ceil(x[i]) * ceil(x[i]);
 }
 return sum;
}
