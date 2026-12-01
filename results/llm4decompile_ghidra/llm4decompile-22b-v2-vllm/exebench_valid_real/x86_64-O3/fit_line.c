int
FIT_LINEAR (double *x, double *y, int ndata, double *a, double *b)
{
  int i;
  double xbar, ybar;
  double sxx, syy, sxy;
  double delta;

  xbar = ybar = 0.0;
  sxx = syy = sxy = 0.0;
  for (i = 0; i < ndata; i++)
    {
      xbar += x[i];
      ybar += y[i];
      sxx += x[i] * x[i];
      syy += y[i] * y[i];
      sxy += x[i] * y[i];
    }

  delta = ndata * sxx - xbar * xbar;
  if (delta == 0.0)
    return -1;

  *a = (sxx * ybar - xbar * sxy) / delta;
  *b = (ndata * sxy - xbar * ybar) / delta;

  return 0;
}
