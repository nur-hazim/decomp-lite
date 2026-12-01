void calculate_dot_product(double *result, double *vector_a, double *vector_b, long length)
{
  long i;
  
  *result = 0.0;
  if (length != 0) {
    for (i = 0; i < length; i++) {
      *result += vector_a[i] * vector_b[i]; //fixed
    }
  }
} //fixed
