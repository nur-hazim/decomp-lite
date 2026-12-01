void sub_112c(double *ret, double *a, double *b, size_t len)
{
 size_t i;
 double sum = 0.0;

 *ret = 0.0;
 for (i = 0; i < len; i++)
  sum += a[i] * b[i];
 *ret = sum;
}
