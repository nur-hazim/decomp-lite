void calculate_dot_product(float *vec1, float *vec2, float *result)
{
  long i;
  float sum;

  sum = 0.0;
  for (i = 0; i < 4; i++) {
    sum += vec1[i] * vec2[i];
  }
  *result = sum;
} //fixed
