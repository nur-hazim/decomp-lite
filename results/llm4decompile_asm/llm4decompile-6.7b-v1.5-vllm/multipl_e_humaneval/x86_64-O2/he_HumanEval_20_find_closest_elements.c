double *
minmax(double *x, size_t n)
{
  size_t i;
  double min, max, d;

  if (n == 0)
    return NULL;

  min = max = x[0];

  for (i = 1; i < n; i++) {
    d = fabs(x[i-1] - x[i]);
    if (d < min) {
      min = d;
      min = x[i-1] < x[i] ? x[i-1] : x[i];
      max = x[i-1] < x[i] ? x[i] : x[i-1];
    }
  }

  double *r = malloc(2 * sizeof(double));
  r[0] = min;
  r[1] = max;

  return r;
}
