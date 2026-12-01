void calculate_dot_product(float *vec1, float *vec2, float *result)
{
  float sum = 0.0;

  sum += vec1[0] * vec2[0];
  sum += vec1[1] * vec2[1];
  sum += vec1[2] * vec2[2];
  sum += vec1[3] * vec2[3];
  *result = sum;
} //fixed
