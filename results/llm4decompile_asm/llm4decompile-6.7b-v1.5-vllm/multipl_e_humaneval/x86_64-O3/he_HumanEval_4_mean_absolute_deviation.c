double
var_vec(double *x, size_t n)
{
  size_t i;
  double m, s;

  m = 0.0;
  for (i = 0; i < n; i++)
    m += x[i];
  m /= n;

  s = 0.0;
  for (i = 0; i < n; i++)
    s += fabs(x[i] - m);
  s /= n;

  return s;
}
