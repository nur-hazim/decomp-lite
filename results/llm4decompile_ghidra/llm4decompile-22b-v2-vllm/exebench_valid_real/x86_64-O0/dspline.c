int spline (double *t, double *c, int n, int yp1, int ypn, double yp1_val,
  double ypn_val, double *y2)
{
  int i, k;
  double p, qn, sig, un, u[2000];

  if (n > 2000)
    return 1;
  if (yp1 == 2) {
    y2[0] = 0.0;
    u[0] = 0.0;
  } else if (yp1 == 1) {
    y2[0] = -0.5;
    u[0] = (3.0/(t[1]-t[0])) * ((c[1]-c[0])/(t[1]-t[0]) - yp1_val);
  } else
    return 2;
  for (i = 1; i <= n-1; i++) {
    sig = (t[i] - t[i-1]) / (t[i+1] - t[i-1]);
    p = sig * y2[i-1] + 2.0;
    y2[i] = (sig - 1.0) / p;
    u[i] = (6.0*((c[i+1]-c[i])/(t[i+1]-t[i]) - (c[i]-c[i-1])/(t[i]-t[i-1]))/(t[i+1]-t[i-1]) - sig * u[i-1]) / p;
  }
  if (ypn == 2) {
    qn = 0.0;
    un = 0.0;
  } else if (ypn == 1) {
    qn = 0.5;
    un = (3.0/(t[n-1]-t[n-2])) * (ypn_val - (c[n-1]-c[n-2])/(t[n-1]-t[n-2]));
  } else
    return 3;
  y2[n-1] = (un - qn * u[n-2]) / (qn * y2[n-2] + 1.0);
  for (k = n-1; k >= 1; k--)
    y2[k-1] = y2[k-1] * y2[k] + u[k-1];
  return 0;
}
