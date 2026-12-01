double sub_10f9(double *x, size_t n)
{
  size_t i;
  double sum = 0.0;
  double mean = 0.0;

  for (i = 0; i < n; i++)
    mean += x[i];
  mean /= (double)n;

  for (i = 0; i < n; i++)
    sum += fabs(x[i] - mean);

  return sum / (double)n;
}
