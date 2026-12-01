size_t sub_10f9(double *x, size_t n)
{
 size_t i, sum = 0;
 for (i = 0; i < n; i++) {
  double y = x[i];
  if (y >= 0 && y == (size_t)y && (size_t)y % 2)
   sum += (size_t)y * (size_t)y;
 }
 return sum;
}
