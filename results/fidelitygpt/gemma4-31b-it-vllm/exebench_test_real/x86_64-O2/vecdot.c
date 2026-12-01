void calculate_dot_product(double *result, double *vec1, double *vec2, long length)
{
  long i;
  double sum = 0.0;

  for (i = 0; i < length; i++) {
    sum += vec1[i] * vec2[i]; //fixed I1
  }
  *result = sum; //fixed I4
} //fixed I3, I5
