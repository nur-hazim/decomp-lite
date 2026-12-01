ull sub_10f9(double *x, ull n) {
 ull i, sum = 0;
 for (i = 0; i < n; i++) {
  double y = x[i];
  if (y >= 0 && y == (ull)y && (ull)y % 2)
   sum += (ull)y * (ull)y;
 }
 return sum;
}
