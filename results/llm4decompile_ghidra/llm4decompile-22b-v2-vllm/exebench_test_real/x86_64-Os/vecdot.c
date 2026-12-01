void
FUN_0010112c(double *ret, double *a, double *b, size_t size)
{
  size_t i;
  double tmp = 0.0;
  for (i = 0; i != size; i++) {
    tmp += a[i] * b[i];
  }
  *ret = tmp;
}
