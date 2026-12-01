void
FUN_0010112e (double a, double b, double *x, double *y)
{
  double tmp;
  tmp = *x * a + *y * b;
  *y = *y * a - *x * b;
  *x = tmp;
}
