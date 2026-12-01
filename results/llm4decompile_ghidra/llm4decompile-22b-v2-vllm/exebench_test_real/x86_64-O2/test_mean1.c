void
avg_dbl(double *avg, double *a, int n)
{
 double sum = 0;
 for (int i = 0; i < n; i++)
  sum += a[i];
 *avg = sum / n;
}
