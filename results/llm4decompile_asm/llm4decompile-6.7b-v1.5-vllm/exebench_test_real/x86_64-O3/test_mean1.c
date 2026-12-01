void sub_1160(double *a, double *b, int n)
{
  int i;
  double sum[2];

  for (i = 0; i < 2; i++)
    sum[i] = 0.0;

  for (i = 0; i < n; i++)
    sum[0] += b[2 * i];

  for (i = 0; i < n; i++)
    sum[1] += b[2 * i + 1];

  a[0] = sum[0] / n;
  a[1] = sum[1] / n;
}
