int
is_close(double *a, size_t n, double eps)
{
  size_t i;
  for (i = 0; i < n; i++)
    if (fabs(a[i] - a[i-1]) > eps)
      return 1;
  return 0;
}
