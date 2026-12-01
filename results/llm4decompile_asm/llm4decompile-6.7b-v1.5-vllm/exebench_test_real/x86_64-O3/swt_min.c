void min_max(double *x, int n, double *minmax)
{
  int i;
  minmax[0] = x[0];
  for (i = 1; i < n; i++)
    if (x[i] < minmax[0])
      minmax[0] = x[i];
}
