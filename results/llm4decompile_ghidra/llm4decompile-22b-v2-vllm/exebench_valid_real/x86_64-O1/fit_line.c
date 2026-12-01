int
FIT_LINEAR (double *x, double *y, int ndata, double *a, double *b)
{
  int i;
  double xbar, ybar, xi2, xiyi, xiy, delta;

  xbar = ybar = xi2 = xiyi = xiy = 0.0;
  for (i = 0; i < ndata; i++)
    {
      xbar += x[i];
      ybar += y[i];
      xi2 += x[i] * x[i];
      xiyi += x[i] * y[i];
      xiy += x[i] * y[i];
    }

  delta = ndata * xi2 - xbar * xbar;
  if (delta == 0.0)
    return -1;

  *a = (ndata * xiyi - xbar * xiy) / delta;
  *b = (ndata * xiy - xbar * ybar) / delta;

  return 0;
}
