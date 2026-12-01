void complex_multiply(float *a, float *b, float *result)
{
  result[0] = b[1] * a[2] + a[0] * b[0];
  result[1] = b[1] * a[3] + a[1] * b[0];
} //fixed
