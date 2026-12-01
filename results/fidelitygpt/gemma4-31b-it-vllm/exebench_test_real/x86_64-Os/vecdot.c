void calculate_dot_product(double *result, double *vector_a, double *vector_b, long length)
{
  long i;
  double sum;
  
  sum = 0.0;
  for (i = 0; i < length; i++) {
    sum += vector_a[i] * vector_b[i]; //fixed I1
  }
  *result = sum; //fixed I4, I5
} //fixed
