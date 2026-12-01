void sub_10f9(int n, double a, double *x, double *y)
{
 register int i;

 if (n <= 0 || a == 0.0)
  return;

 if (n % 4) {
  for (i = 1; i <= n % 4; ++i)
   y[i] += a * x[i];
 } else {
  for (i = n % 4 + 1; i <= 4; ++i)
   y[i] += a * x[i];
 }

 for (; i <= n; i += 4) {
  y[i] += a * x[i];
  y[i + 1] += a * x[i + 1];
  y[i + 2] += a * x[i + 2];
  y[i + 3] += a * x[i + 3];
 }
}
