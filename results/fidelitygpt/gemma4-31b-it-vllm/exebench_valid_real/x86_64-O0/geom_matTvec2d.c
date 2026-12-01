void complex_multiply(double *a, double *b, double *result)
{
  result[0] = b[1] * a[1] + a[0] * b[0]; //fixed
  result[1] = b[1] * a[0] + a[1] * b[0]; //fixed
} //fixed
