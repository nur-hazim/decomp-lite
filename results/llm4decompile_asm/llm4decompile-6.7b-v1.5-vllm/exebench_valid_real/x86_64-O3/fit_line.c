int
lagrange_coeffs(double *x, double *y, int n, double *a, double *b)
{
  double xbar, ybar, xxbar, xybar, denom;
  int i;

  xbar = ybar = xxbar = xybar = 0.0;
  for (i = 0; i < n; i++) {
    xbar += x[i];
    ybar += y[i];
    xxbar += x[i] * x[i];
    xybar += x[i] * y[i];
  }
  denom = n * xxbar - xbar * xbar;
  if (denom == 0.0)
    return -1;
  *a = (n * xybar - xbar * ybar) / denom;
  *b = (ybar * xxbar - xbar * xybar) / denom;
  return 0;
}
