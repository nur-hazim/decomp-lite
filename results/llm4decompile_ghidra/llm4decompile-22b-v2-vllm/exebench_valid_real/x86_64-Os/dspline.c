int spline (double *x, double *y, int n, double yp1, double ypn, double *y2)
{
  int i, k;
  double p, qn, sig, un, *u, d1, d2;

  u = (double *) calloc (2000, sizeof (double));
  if (n > 2000)
    return (1);
  if (yp1 > 0.99e30)
    y2[0] = u[0] = 0.0;
  else {
    y2[0] = -0.5;
    u[0] = (y[1] - y[0]) / (x[1] - x[0]);
    u[0] = (3.0 / (x[1] - x[0])) * (u[0] - yp1);
  }
  for (i = 1; i < n - 1; i++) {
    sig = (x[i] - x[i - 1]) / (x[i + 1] - x[i - 1]);
    p = sig * y2[i - 1] + 2.0;
    y2[i] = (sig - 1.0) / p;
    u[i] = (6.0 * ((y[i + 1] - y[i]) / (x[i + 1] - x[i]) - (y[i] - y[i - 1]) / (x[i] - x[i - 1])) / (x[i + 1] - x[i - 1]) - sig * u[i - 1]) / p;
  }
  if (ypn > 0.99e30)
    qn = un = 0.0;
  else {
    qn = 0.5;
    un = (y[n - 1] - y[n - 2]) / (x[n - 1] - x[n - 2]);
    un = (3.0 / (x[n - 1] - x[n - 2])) * (un - ypn);
  }
  y2[n - 1] = (un - u[n - 2]) / (qn * y2[n - 2] + 1.0);
  for (k = n - 1; k >= 1; k--)
    y2[k - 1] = y2[k - 1] * y2[k] + u[k - 1];
  free (u);
  return (0);
}
