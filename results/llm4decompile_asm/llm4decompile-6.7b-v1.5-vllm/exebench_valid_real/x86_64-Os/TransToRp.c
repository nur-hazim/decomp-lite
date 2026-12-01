void sub_112c(double *x, double *y, double *z)
{
  int i;
  for (i = 0; i < 3; i++)
    z[i] = x[i] - y[i];
}
