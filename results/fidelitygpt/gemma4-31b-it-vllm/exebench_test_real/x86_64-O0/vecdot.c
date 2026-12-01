void calculate_dot_product(double *result, double *vector_a, double *vector_b, unsigned long length)
{
  unsigned long i;
  
  *result = 0.0;
  for (i = 0; i < length; i++) {
    *result += vector_a[i] * vector_b[i];
  }
} //fixed
