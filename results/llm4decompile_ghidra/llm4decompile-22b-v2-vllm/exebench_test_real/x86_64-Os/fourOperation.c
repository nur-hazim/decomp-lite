void
dbl_add_sub_mul_div (double *add, double *sub, double *mul, double *div,
                     double a, double b)
{
  *add = a + b;
  *sub = a - b;
  *mul = a * b;
  *div = a / b;
}
