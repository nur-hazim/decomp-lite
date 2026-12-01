float mmult(long n, float x[], long incx, float y[], long incy)
{
  float sum = 0.0;
  long i;

  for (i = 0; i < n; i++)
    sum += x[i*incx] * y[i*incy];

  return sum;
}
